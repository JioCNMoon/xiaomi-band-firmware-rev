// FUN_0c316e9a @ 0xc316e9a  (thumb)

void FUN_0c316e9a(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  
  iVar1 = *(int *)(*piRam200d4e88 + 0x10);
  uVar2 = param_4 - 0x80 & 0xffff;
  do {
    if (iVar1 == 0) {
      return;
    }
    if (*(ushort *)(iVar1 + 4) != param_4) goto LAB_0c316ee0;
    switch(param_2) {
    case 0:
      bVar3 = *(char *)(iVar1 + 6) == '\x04';
      goto code_r0x0c316ec4;
    case 1:
      bVar3 = *(char *)(iVar1 + 6) == '\x05';
code_r0x0c316ec4:
      if (bVar3) {
        return;
      }
      break;
    case 2:
      if (*(char *)(iVar1 + 6) == '\0') {
        bVar4 = 0xfff < param_4;
        bVar3 = param_4 == 0x1000;
        goto code_r0x0c316ed6;
      }
      if (0x1000 < param_4) {
        return;
      }
      break;
    case 3:
      if (*(char *)(iVar1 + 6) == '\x01') {
        bVar4 = 0x7e < param_4;
        bVar3 = param_4 == 0x7f;
      }
      else {
        bVar4 = 0x7e < uVar2;
        bVar3 = uVar2 == 0x7f;
      }
code_r0x0c316ed6:
      if (!bVar4 || bVar3) {
        return;
      }
    }
LAB_0c316ee0:
    iVar1 = *(int *)(iVar1 + -8);
  } while( true );
}


