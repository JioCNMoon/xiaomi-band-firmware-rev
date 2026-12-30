// FUN_0c316e98 @ 0xc316e98  (thumb)

void FUN_0c316e98(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  
  iVar1 = *(int *)(*piRam200d4e88 + 0x10);
  uVar2 = param_1 - 0x80 & 0xffff;
  do {
    if (iVar1 == 0) {
      return;
    }
    if (*(ushort *)(iVar1 + 4) != param_1) goto LAB_0c316ee0;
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
        bVar4 = 0xfff < param_1;
        bVar3 = param_1 == 0x1000;
        goto code_r0x0c316ed6;
      }
      if (0x1000 < param_1) {
        return;
      }
      break;
    case 3:
      if (*(char *)(iVar1 + 6) == '\x01') {
        bVar4 = 0x7e < param_1;
        bVar3 = param_1 == 0x7f;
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


