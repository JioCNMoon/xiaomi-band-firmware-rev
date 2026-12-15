// FUN_0c994f54 @ 0xc994f54  (thumb)

undefined4 FUN_0c994f54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0c9918a4(*(undefined4 *)(iRam2011e200 + 0x4c));
  FUN_0c991730(*(undefined4 *)(iRam2011e200 + 0x3c),param_2,0);
  if (*(int *)(iRam2011e200 + 0x4c) == 0) {
    return 0;
  }
  iVar1 = FUN_0ca46318();
  if (iVar1 == -1) {
    puVar3 = (undefined4 *)FUN_0ca40254(0);
    uVar2 = 0xf1;
    FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar3,unaff_r4,unaff_r5,unaff_r7,in_lr);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


