// FUN_0c39cdb4 @ 0xc39cdb4  (thumb)

int FUN_0c39cdb4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined4 uStack_29;
  undefined1 uStack_25;
  undefined4 uStack_24;
  
  iVar4 = param_1 + 0x1c;
  if (0 < *(int *)(param_1 + 0x20)) {
    FUN_0c366f1c(iVar4);
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_2b = 0;
  uStack_2a = 0;
  uStack_29 = 0;
  uStack_25 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  *(undefined4 *)(param_1 + 0x40) = uStack_30;
  uStack_2c = 0;
  uStack_2b = 0;
  uStack_29 = 0;
  uStack_2a = 0x14;
  uStack_2c = FUN_0c3707b0();
  iVar3 = param_1 + 0x44;
  uStack_29 = uRam2010a1c4;
  uStack_2b = 1;
  func_0x0c4c8980(iVar3,0,0x80);
  FUN_0c5fd138(&uStack_30,iVar3,0x80);
  iVar1 = FUN_0c36723c(iVar4,iVar3,6,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb78068,0x2cb77e40,iVar3,*puVar2);
  }
  else {
    iVar4 = FUN_0c36741c(iVar4,param_1 + 0x3c,1);
    if (iVar4 != 1) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb78050,0x2cb77e40,*puVar2);
    }
  }
  FUN_0c130d20(6,0x2cb7807c,0x2cb77e40,iVar3);
  return iVar1;
}


