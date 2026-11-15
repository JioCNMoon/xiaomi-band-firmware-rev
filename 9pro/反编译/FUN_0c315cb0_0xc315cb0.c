//  @ 0xc315cb0  (thumb)

void FUN_0c315cb0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined1 unaff_r10;
  int iVar5;
  
  iVar5 = *(byte *)(*param_3 + 0x2c) - 3;
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  if (*(int *)(unaff_r8 + 0x8c) << 0x18 < 0) {
    if (unaff_r6 == 0) goto LAB_0c315d66;
    if (*(byte *)(*param_3 + 0x2c) == 3) {
      if (unaff_r6 == 2) {
        uVar3 = 4;
      }
      else {
        uVar3 = 2;
      }
    }
    else if (unaff_r6 == 2) {
      uVar3 = 5;
    }
    else {
      uVar3 = 3;
    }
    *(undefined1 *)(unaff_r5 + 8) = uVar3;
    uVar4 = *(ushort *)(unaff_r4 + 0x24) | 0x200;
  }
  else {
    if (unaff_r6 == 1) {
      func_0x0c070790();
      unaff_r5 = func_0x0c071170(7);
      func_0x0c4349f0();
      uVar2 = 0x30970434;
      *(undefined1 *)(unaff_r5 + 6) = 0x18;
      goto LAB_0c315d90;
    }
LAB_0c315d66:
    *(byte *)(unaff_r5 + 8) = (byte)iVar5;
    uVar4 = *(ushort *)(unaff_r4 + 0x24) & 0xfdff;
  }
  *(ushort *)(unaff_r4 + 0x24) = uVar4;
  iVar1 = FUN_0c30dfa8(0x7d);
  if (iVar1 != 0) {
    *(ushort *)(unaff_r4 + 0x50) = *(ushort *)(unaff_r4 + 0x50) | 0x80;
    *(byte *)(unaff_r4 + 1) = (byte)iVar5 | (byte)(unaff_r6 << 1);
    iVar5 = func_0x0c071170(8);
    func_0x0c4349f0();
    *(undefined1 *)(iVar5 + 6) = unaff_r10;
    *(byte *)(iVar5 + 7) = (byte)*(undefined4 *)(unaff_r8 + 0x8c) >> 7;
    FUN_0c30fba8();
    func_0x0c070790();
    return;
  }
  uVar2 = 0x3097842b;
LAB_0c315d90:
  FUN_0c310e10(unaff_r5,0,uVar2);
  FUN_0c312aa4();
  return;
}


