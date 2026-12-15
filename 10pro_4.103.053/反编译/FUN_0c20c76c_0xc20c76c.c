// FUN_0c20c76c @ 0xc20c76c  (thumb)

void FUN_0c20c76c(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  uint in_r12;
  bool bVar12;
  int iStack_2c;
  
  if (param_3 != (byte *)0x0) {
    uVar3 = (uint)*param_3;
    uVar7 = uVar3 - 0x15;
    if (uVar7 < 0x9d) {
      iVar11 = uVar3 - 1;
      in_r12 = 0;
      uVar2 = param_2 << 3;
      uVar5 = uVar3;
      iStack_2c = iVar11;
      goto joined_r0x0c20c7a2;
    }
    FUN_0c20ba98();
  }
  param_3 = (byte *)0x310;
  param_1 = 0x2cbdfd6c;
  uVar4 = 0x2cd861bc;
LAB_0c20c862:
  do {
    uVar5 = 0x2cbda4e4;
    func_0x0c596c78(3,0x2cbdfac8,param_3,uVar4,0x2cbda4e4,param_1);
    iVar11 = 0xc20c871;
    uVar2 = func_0x0c595d28();
    while (iVar11 = iVar11 + -2, 0 < iVar11) {
      uVar3 = (uint)*param_3;
      uVar7 = uVar3 - 0x15;
joined_r0x0c20c7a2:
      if (iVar11 == 6) {
        iVar11 = 5;
LAB_0c20c88c:
        uVar6 = 0;
        while( true ) {
          if (((0x9c < uVar7) || ((int)uVar3 <= iVar11)) || ((int)uVar3 <= (int)uVar6))
          goto LAB_0c20c856;
          uVar7 = uVar6 * uVar3 + iVar11;
          iVar9 = ((int)uVar7 >> 3) + 1;
          bVar10 = param_3[iVar9];
          uVar7 = uVar7 & 7;
          if ((((int)(uint)bVar10 >> uVar7 & 1U) == 0) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar7);
            if (((int)(uint)*(byte *)(param_1 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar10 = bVar10 & ~bVar1;
            }
            else {
              bVar10 = bVar10 | bVar1;
            }
            param_3[iVar9] = bVar10;
            uVar3 = (uint)*param_3;
            in_r12 = in_r12 + 1;
            if (0x9c < uVar3 - 0x15) goto LAB_0c20c856;
          }
          if (((int)uVar3 <= iVar11 + -1) || ((int)uVar3 <= (int)uVar6)) goto LAB_0c20c856;
          uVar3 = uVar6 * uVar3 + iVar11 + -1;
          iVar9 = ((int)uVar3 >> 3) + 1;
          bVar10 = param_3[iVar9];
          uVar3 = uVar3 & 7;
          if ((-1 < ((int)(uint)bVar10 >> uVar3) << 0x1f) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar3);
            if (((int)(uint)*(byte *)(param_1 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar10 = bVar10 & ~bVar1;
            }
            else {
              bVar10 = bVar10 | bVar1;
            }
            param_3[iVar9] = bVar10;
            in_r12 = in_r12 + 1;
          }
          uVar6 = uVar6 + 1;
          if (uVar5 == uVar6) break;
          uVar3 = (uint)*param_3;
          uVar7 = uVar3 - 0x15;
        }
      }
      else {
        if ((iVar11 + 1) * 0x40000000 < 0) goto LAB_0c20c88c;
        iVar9 = iStack_2c;
        while( true ) {
          if (((0x9c < uVar7) || ((int)uVar3 <= iVar11)) || ((int)uVar3 <= iVar9))
          goto LAB_0c20c856;
          uVar7 = uVar3 * iVar9 + iVar11;
          iVar8 = ((int)uVar7 >> 3) + 1;
          bVar10 = param_3[iVar8];
          uVar7 = uVar7 & 7;
          if ((((int)(uint)bVar10 >> uVar7 & 1U) == 0) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar7);
            if (((int)(uint)*(byte *)(param_1 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar10 = bVar10 & ~bVar1;
            }
            else {
              bVar10 = bVar10 | bVar1;
            }
            param_3[iVar8] = bVar10;
            uVar3 = (uint)*param_3;
            in_r12 = in_r12 + 1;
            if (0x9c < uVar3 - 0x15) goto LAB_0c20c856;
          }
          if (((int)uVar3 <= iVar11 + -1) || ((int)uVar3 <= iVar9)) goto LAB_0c20c856;
          uVar3 = uVar3 * iVar9 + iVar11 + -1;
          iVar8 = ((int)uVar3 >> 3) + 1;
          bVar10 = param_3[iVar8];
          uVar3 = uVar3 & 7;
          if ((-1 < ((int)(uint)bVar10 >> uVar3) << 0x1f) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar3);
            if (((int)(uint)*(byte *)(param_1 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar10 = bVar10 & ~bVar1;
            }
            else {
              bVar10 = bVar10 | bVar1;
            }
            param_3[iVar8] = bVar10;
            in_r12 = in_r12 + 1;
          }
          bVar12 = iVar9 == 0;
          iVar9 = iVar9 + -1;
          if (bVar12) break;
          uVar3 = (uint)*param_3;
          uVar7 = uVar3 - 0x15;
        }
      }
    }
    if (uVar2 == in_r12) {
      return;
    }
    param_3 = (byte *)0x265;
    param_1 = 0x2cbdfdcc;
    uVar4 = 0x2cd86224;
  } while( true );
LAB_0c20c856:
  param_3 = (byte *)0x325;
  param_1 = 0x2cbdfd7c;
  uVar4 = 0x2cd86218;
  goto LAB_0c20c862;
}


