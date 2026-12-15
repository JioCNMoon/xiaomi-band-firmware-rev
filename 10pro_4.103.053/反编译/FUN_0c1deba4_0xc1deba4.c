// FUN_0c1deba4 @ 0xc1deba4  (thumb)

int FUN_0c1deba4(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  char acStack_128 [260];
  
  FUN_0ca4ef40(4,0,0x2cbcd6b0,0x2cbcb8a4,0x2cbc8e0c,0x2cd78844,param_1,param_3);
  func_0x0c596e18(acStack_128,0,0xff);
  iVar1 = FUN_0c1dafb8();
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)FUN_0ca57fd4(0x48);
    uVar3 = 0;
    sVar5 = 0;
    if (puVar2 != (undefined1 *)0x0) goto LAB_0c1debee;
LAB_0c1dec6e:
    FUN_0ca3dfe4(0x2cbcd6d8,0x147,puVar2);
  }
  else {
    uVar3 = FUN_0c54c948(0x2cbcc124,0);
    iVar1 = FUN_0c54c948(0x2cbcb918,0xffffffff);
    if (iVar1 == 0) {
      sVar5 = 1;
    }
    else {
      sVar5 = (ushort)(iVar1 == 1) << 1;
    }
    FUN_0c54c588(0x2cbcd63c,acStack_128,0x2ccef414);
    puVar2 = (undefined1 *)FUN_0ca57fd4(0x48);
    if (puVar2 == (undefined1 *)0x0) goto LAB_0c1dec6e;
LAB_0c1debee:
    func_0x0c596e18(puVar2 + 1,0,0x47);
    puVar2[0x14] = param_2;
    *(undefined4 *)(puVar2 + 8) = uVar3;
    puVar2[4] = (char)param_1;
    *(short *)(puVar2 + 6) = sVar5;
    *puVar2 = 1;
    if (acStack_128[0] == '\0') goto LAB_0c1dec0e;
  }
  FUN_0ca4ecfc(puVar2 + 0xc,acStack_128,8);
LAB_0c1dec0e:
  uVar3 = FUN_0c1d9534();
  uVar4 = 0x2cbbcec4;
  if (param_1 != 0) {
    uVar4 = 0x2cbbcebc;
  }
  iVar1 = FUN_0c281b38(uVar3,0x2cbcd710,uVar4,0xc1de8e1,puVar2);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbc8e0c,0x2cd78844,0x2cbcd710);
    FUN_0ca57f88(puVar2);
    iVar1 = -1;
  }
  return iVar1;
}


