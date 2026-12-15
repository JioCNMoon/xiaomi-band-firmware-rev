// FUN_0c717800 @ 0xc717800  (thumb)

undefined4 FUN_0c717800(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xc))(*param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7d294,0x2cc452d0,0x2cdd6af8,*param_1);
    uVar2 = 0xffffffff;
  }
  else {
    uStack_1c = *param_1;
    auStack_20[0] = 0;
    FUN_0c8f7474(0x25,auStack_20,1);
    uVar2 = FUN_0c20010c();
    uVar3 = FUN_0ca9d318(*(undefined2 *)(iVar1 + 0x14));
    FUN_0c1ffaf8(uVar3,uVar2,0x2cd15bb4);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc624d0,0x2cc6c258,uVar2);
    FUN_0c1feff0(uVar2);
    (*pcRam200eb230)(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


