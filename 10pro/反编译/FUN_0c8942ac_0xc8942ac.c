// FUN_0c8942ac @ 0xc8942ac  (thumb)

void FUN_0c8942ac(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar2;
  
  func_0x0c4c8420(unaff_r4[0xa1],*(undefined2 *)(unaff_r5 + 4));
  uVar2 = FPToFixed((float)(longlong)(param_4 - param_3) / (float)*(ushort *)(unaff_r5 + 4),0x20,
                    0x20,8,0,3);
  func_0x0c4c7f58(unaff_r4[0xa1],uVar2,0);
  func_0x0c4c80e8(unaff_r4[0xa1]);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x97) << 0x1f) < 0) {
    iVar1 = unaff_r4[0x99];
  }
  else {
    iVar1 = (int)unaff_r4 + 0x25d;
  }
  func_0x0c4c8908(unaff_r4[0xa1],iVar1);
  (**(code **)(*unaff_r4 + 0xdc))();
  return;
}


