// FUN_0c3da298 @ 0xc3da298  (thumb)

int FUN_0c3da298(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  if (iRam2010b9d0 == 0) {
    iVar1 = -6;
  }
  else {
    uRam2010b9cc = uRam2010b9cc | param_1;
    iVar1 = FUN_0c3da694();
    if (iVar1 == 1) {
      uVar3 = 0;
      pcVar4 = (char *)0x2010b9b8;
      puVar5 = (undefined4 *)0x2cd17918;
LAB_0c3da2d6:
      do {
        if (((1 << (uVar3 & 0xff) & ~param_1) == 0) && (*pcVar4 != '\x01')) {
          iVar1 = *(int *)(iRam2010b9d0 + uVar3 * 4);
          if ((code *)*puVar5 == (code *)0x0) {
            uVar3 = uVar3 + 1;
            FUN_0c3da6b8(param_1);
            pcVar4 = pcVar4 + 1;
            puVar5 = puVar5 + 3;
            if (uVar3 == 0x14) {
              return 0;
            }
            goto LAB_0c3da2d6;
          }
          iVar2 = (*(code *)*puVar5)(iVar1);
          if (iVar2 != 0) {
            FUN_0c3da6b8(param_1);
            return iVar2;
          }
          FUN_0c350400(*(undefined4 *)(iVar1 + 0x3c),0,0x44);
          *pcVar4 = '\x01';
          FUN_0c3da6b8(param_1);
        }
        uVar3 = uVar3 + 1;
        pcVar4 = pcVar4 + 1;
        puVar5 = puVar5 + 3;
        if (uVar3 == 0x14) {
          return 0;
        }
      } while( true );
    }
    iVar1 = -1;
  }
  return iVar1;
}


