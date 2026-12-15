// FUN_0c0f9b80 @ 0xc0f9b80  (thumb)

undefined8 FUN_0c0f9b80(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int aiStack_14 [2];
  
  aiStack_14[1] = param_2;
  piVar4 = aiStack_14;
  aiStack_14[0] = param_1;
  bVar8 = SBORROW4(unaff_r4,0x79);
  uVar2 = param_2 >> 5;
  bVar5 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  if ((bVar8) && (unaff_r6 != (uint *)0x0)) {
    uVar1 = *(ushort *)(param_1 + 10);
    *unaff_r5 = (uint)uVar1;
    unaff_r5[1] = uVar2;
    unaff_r5[2] = param_4;
    unaff_r5[3] = unaff_r4 - 200;
    unaff_r5[4] = (uint)unaff_r5;
    *unaff_r6 = uVar2;
    unaff_r6[1] = param_4;
    unaff_r6[2] = unaff_r4 - 0xf2;
    unaff_r6[3] = (uint)unaff_r5;
    unaff_r6[4] = (uint)unaff_r6;
    if (unaff_r6 != (uint *)0x0) {
      return CONCAT44(uVar2,param_1);
    }
    return CONCAT44((int)unaff_r5 >> 0xe,(uint)uVar1);
  }
  while( true ) {
    uVar3 = uVar2;
    if (bVar8 != false) {
      param_1 = *piVar4;
      unaff_r6 = (uint *)piVar4[2];
      unaff_r7 = piVar4[3];
      piVar4 = piVar4 + 4;
      if (!bVar6 && bVar5 == bVar8) {
        return *(undefined8 *)piVar4;
      }
    }
    software_bkpt(0xb4);
    software_bkpt(0x60);
    param_1 = param_1 + 0xc0f9b9c;
    bVar7 = (uint *)0x74 < unaff_r6;
    bVar8 = SBORROW4((int)unaff_r6,0x75);
    unaff_r6 = (uint *)((int)unaff_r6 - 0x75);
    bVar5 = (int)unaff_r6 < 0;
    bVar6 = unaff_r6 == (uint *)0x0;
    if (bVar7) break;
    software_bkpt(0xf6);
    if ((!bVar7) || (uVar2 = uVar3 + 5, bVar5)) {
      *(char *)(uVar3 + 7) = (char)unaff_r7 + -0x36;
      return CONCAT44(*piVar4,param_1);
    }
  }
  return *(undefined8 *)piVar4;
}


