//  @ 0xc4294d8  (thumb)

void FUN_0c4294d8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  char in_NG;
  char in_OV;
  
  while (in_NG != in_OV) {
    iVar1 = *(int *)(unaff_r5 + 0x14);
    *(undefined1 *)(unaff_r4 + param_4 * 2) = *(undefined1 *)(iVar1 + param_4 * 8);
    *(undefined1 *)(param_2 + param_4 * 2) = *(undefined1 *)(iVar1 + param_4 * 8 + 1);
    param_4 = param_4 + 1;
    unaff_r6 = (uint)*(ushort *)(unaff_r5 + 0x12);
    in_OV = SBORROW4(param_4,unaff_r6);
    in_NG = (int)(param_4 - unaff_r6) < 0;
  }
  if ((unaff_r4 == 0) || (unaff_r6 == 0)) {
    uRam200c9194 = 0;
  }
  else {
    uRam200c9194 = unaff_r6;
    func_0x0c2b48ec(unaff_r6);
    for (uVar2 = 0; uVar2 < unaff_r6; uVar2 = uVar2 + 1) {
      *(undefined1 *)(iRam200c9198 + uVar2 * 2) = *(undefined1 *)(unaff_r4 + uVar2 * 2);
      *(undefined1 *)(iRam200c9198 + uVar2 * 2 + 1) = *(undefined1 *)(unaff_r4 + 1 + uVar2 * 2);
    }
  }
  func_0x0c2b4d8c();
  func_0x0c2b4adc();
  func_0x0c070790();
  func_0x0c4349c0();
  *unaff_r7 = 0xa4508;
  func_0x0c44f53e();
  return;
}


