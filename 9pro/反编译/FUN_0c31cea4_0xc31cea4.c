//  @ 0xc31cea4  (thumb)

void FUN_0c31cea4(void)

{
  ushort uVar1;
  ushort uVar2;
  short *psVar3;
  uint uVar4;
  ushort *unaff_r4;
  int unaff_r5;
  short unaff_r6;
  uint uVar5;
  uint uVar6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar7;
  int unaff_r11;
  uint uVar8;
  
  func_0x0c426e28(*(undefined4 *)(unaff_r7 + 0x14),*(undefined2 *)(unaff_r11 + 0x26));
  *(short *)(*(int *)(unaff_r5 + 4) + 0xc) = unaff_r6 + *(short *)(*(int *)(unaff_r5 + 4) + 0xc);
  FUN_0c31bdc0();
  uVar4 = (uint)(ushort)(unaff_r4[1] + 4);
  unaff_r4[1] = unaff_r4[1] + 4;
  psVar3 = *(short **)(unaff_r8 + 8);
  uVar5 = *unaff_r4 - uVar4 & 0xffff;
  if (psVar3 == (short *)0x0) {
    uVar7 = (uint)*(ushort *)(unaff_r9 + uVar4);
    uVar6 = uVar5;
LAB_0c31cede:
    uVar4 = uVar7 + 2 & 0xffff;
    if (uVar4 == uVar6) {
      *(uint *)(unaff_r4 + 2) = *(uint *)(unaff_r4 + 2) | (uint)*(ushort *)(unaff_r5 + 0x74);
      unaff_r4[1] = unaff_r4[1] + 2;
      (**(code **)(unaff_r5 + 0x14))(7,unaff_r4);
      goto LAB_0c31cc02;
    }
    if (uVar6 < uVar4) {
      *(ushort **)(unaff_r8 + 8) = unaff_r4;
      goto LAB_0c31cc02;
    }
  }
  else {
    uVar1 = psVar3[1];
    uVar7 = (uint)*(ushort *)((int)psVar3 + uVar1 + 4);
    uVar8 = (uint)(ushort)(*psVar3 - uVar1);
    if ((uVar5 - 2) + (uint)(ushort)(*psVar3 - uVar1) <= uVar7) {
      uVar6 = uVar5 + uVar8 & 0xffff;
      unaff_r4 = (ushort *)func_0x0c30eac0(uVar6,0);
      uVar2 = unaff_r4[1];
      *(ushort **)(unaff_r7 + 0xc) = unaff_r4 + 2;
      func_0x0c4349f0((uint)uVar2 + (int)(unaff_r4 + 2),(int)psVar3 + uVar1 + 4,uVar8);
      func_0x0c4349f0(unaff_r4[1] + uVar8 + *(int *)(unaff_r7 + 0xc),unaff_r9 + uVar4,uVar5);
      func_0x0c070790();
      func_0x0c070790(*(undefined4 *)(unaff_r8 + 8));
      *(undefined4 *)(unaff_r8 + 8) = 0;
      goto LAB_0c31cede;
    }
  }
  func_0x0c070790(unaff_r4);
  func_0x0c070790(*(undefined4 *)(unaff_r8 + 8));
  *(undefined4 *)(unaff_r8 + 8) = 0;
LAB_0c31cc02:
  func_0x0c070790(0);
  return;
}


