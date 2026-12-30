// FUN_0c59660c @ 0xc59660c  (thumb)

void FUN_0c59660c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_r4;
  undefined *puStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_2c;
  undefined4 uStack_24;
  
  sVar1 = *(short *)(param_4 + unaff_r4);
  *(uint *)(unaff_r4 + 0x60) = unaff_r4 >> 0x11;
  uVar2 = func_0x0c4c8ce8(param_1,(int)sVar1);
  uVar3 = func_0x0c4c9578();
  iVar4 = func_0x0c4c8210(param_1);
  if (iVar4 == 0x1e) {
    iVar4 = func_0x0c4c8938(uVar2,1);
    if (iVar4 != 0) {
      FUN_0c5958f0(1);
      return;
    }
    uVar2 = defineProperties(uRam2011eb64,uRam2011eb60);
    func_0x0c4c8980(auStack_3c,0,0x24);
    puStack_40 = &UNK_0c6566e1;
    puStack_2c = &UNK_0c6566b9;
    uStack_38 = uVar3;
    uStack_24 = uVar3;
    uVar3 = FUN_0c125c38(0x2cbe3678);
    FUN_0c40a130(uVar2,5,0,uVar3,0,&puStack_40,2);
  }
  return;
}


