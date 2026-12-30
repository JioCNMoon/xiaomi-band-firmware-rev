// FUN_0c2f8800 @ 0xc2f8800  (thumb)

undefined4 FUN_0c2f8800(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0c064b8a(0x2c6f0273,0x2cb,0);
  }
  iVar1 = FUN_0c071140(0x38);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = 0x34;
    *(undefined2 *)(iVar1 + 8) = 0x18;
    *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(param_2[1] + 6);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2[1] + 8);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_2[1] + 0xc);
    *(undefined1 *)(iVar1 + 0x14) = *(undefined1 *)(param_2[1] + 0x10);
    *(undefined2 *)(iVar1 + 0x18) = 0x4fe;
    *(undefined1 *)(iVar1 + 0x1a) = 200;
    *(undefined4 *)(iVar1 + 0x20) = 0x10008;
    *(undefined4 *)(iVar1 + 0x24) = *param_1;
    *(undefined4 *)(iVar1 + 0x28) = 0x60008;
    *(undefined4 *)(iVar1 + 0x2c) = param_1[1];
    *(undefined4 *)(iVar1 + 0x30) = 0x50008;
    *(undefined4 *)(iVar1 + 0x34) = param_1[2];
    FUN_0c2f87a0(*param_2,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


