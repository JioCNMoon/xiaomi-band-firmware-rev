// FUN_0c47d6a4 @ 0xc47d6a4  (thumb)

void FUN_0c47d6a4(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined8 uVar6;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  int iStack_20;
  
  uVar2 = opus_decode_callback(param_2);
  uVar3 = (**(code **)(*param_1 + 0x48))(param_1,param_2);
  iVar4 = clearExcept(uVar3,7,0x1b6);
  if (iVar4 < 0) {
    FUN_0c06b0e8(3,0x2c671e87,0x2c6711f4);
  }
  else {
    func_0x0c4349c0(auStack_30,0,0x18,uVar3);
    iVar5 = FUN_0c47d62c(iVar4,param_2,auStack_30);
    if (iVar5 < 0) {
      FUN_0c06b0e8(3,0x2c79c9d3,0x2c6711f4);
    }
    else {
      iVar5 = FUN_0c187dae(param_1,param_2);
      uVar3 = num_connects(0);
      uVar1 = uRam200be260;
      *(undefined4 *)(iVar5 + 8) = uVar3;
      *(undefined1 *)(iVar5 + 0xc) = uVar1;
      uVar3 = FUN_0c0e0ca2(uVar3,0);
      *(undefined4 *)(iVar5 + 4) = uVar3;
      FUN_0c06b0e8(3,0x2c79c9e7,0x2c6711f4,*(undefined4 *)(iVar5 + 0x18));
      FUN_0c06b0e8(3,0x2c79ca00,0x2c6711f4,(int)*(char *)(iVar5 + 0xc));
      FUN_0c2fe1f4(iVar4,extraout_r1,0,0,2);
      FUN_0c2ff0fc(iVar4,iVar5 + 4,uVar2);
      iStack_20 = iStack_20 + 1;
      uVar6 = widget_day22_enable();
      uStack_28 = (undefined4)uVar6;
      FUN_0c2fe1f4(iVar4,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
      FUN_0c06b0e8(3,0x2c79ca13,0x2c6711f4,uStack_28);
      FUN_0c2ff0fc(iVar4,auStack_30,0x18);
    }
    FUN_0c2fdba4(iVar4);
  }
  return;
}


