// FUN_0c4a9d38 @ 0xc4a9d38  (thumb)

void FUN_0c4a9d38(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  *(ushort *)(unaff_r7 + 0xc) = (ushort)((uint)(param_3 + 0x38) >> 0x11);
  uRam2011323c = 0x11;
  func_0x0c4c8cb8(0x11,*(undefined4 *)(unaff_r7 + 0xc),0);
  uVar1 = uRam2011323c;
  uVar2 = FUN_0c125c38(*unaff_r10);
  FUN_0c988688(uVar1,uVar2);
  uVar1 = uRam2011323c;
  uVar2 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar1,uVar2);
  func_0x0c4c9188(uRam2011323c,2,0,0x17a);
  func_0x0c4c8628(uRam2011323c,0xb0,0x50);
  func_0x0c4c83f0(uRam2011323c,&UNK_0c56a3cd,7,0);
  func_0x0c4c8960(uRam2011323c,1);
  uRam20113234 = FUN_0c988474(*unaff_r8);
  func_0x0c4c8628(uRam20113234,0x172,8);
  func_0x0c4c8ef0(uRam20113234,uRam2011323c,0xe,0);
  *(undefined2 *)(unaff_r7 + 8) = 0;
  *(undefined1 *)(unaff_r7 + 10) = 0;
  FUN_0c988510(uRam20113234,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c8960(uRam20113234,1);
  uRam20113230 = FUN_0c988474();
  FUN_0c9884ec(uRam20113230,0x2cb8baf0);
  func_0x0c4c9188(uRam20113230,2,0,0x16a);
  func_0x0c4c8628(uRam20113230,0xa0,0x60);
  func_0x0c4c83f0(uRam20113230,&UNK_0c56a0cd,7,0);
  func_0x0c4c8960(uRam20113230,1);
  FUN_0c9a7288();
  return;
}


