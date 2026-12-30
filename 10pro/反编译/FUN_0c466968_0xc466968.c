// FUN_0c466968 @ 0xc466968  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c466968(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 *puVar4;
  
  if (unaff_r5 >> 0x1f < 0xd2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x0c4c8ce8();
  if (iVar1 == 0) {
    uVar3 = 0x2cb50bb4;
  }
  else {
    iVar2 = func_0x0c4c8630();
    FUN_0c130d20(6,0x2cb9dc0c,0x2cb9d7e0,0x2cd217a8,iVar2);
    puVar4 = *(undefined4 **)(iVar1 + 0x18);
    if (puVar4 != (undefined4 *)0x0) {
      if (iVar2 < 0x70) {
        func_0x0c4c84c8(iVar1,2);
        if ((iVar2 == 0) || (cRam20110ed0 != '\0')) {
          cRam20110ed0 = 0;
          return;
        }
        func_0x0c4c9508(iVar1,0,1);
        cRam20110ed0 = 1;
      }
      else {
        cRam20110ed0 = 0;
        func_0x0c4c84c8(iVar1,3);
        FUN_0c9dab6c(*puVar4,puVar4[1]);
      }
      return;
    }
    uVar3 = 0x2cb98ef0;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd217a8,uVar3);
  return;
}


