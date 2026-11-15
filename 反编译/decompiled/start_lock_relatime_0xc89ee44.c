/* start_lock_relatime @ 0xc89ee44 */

undefined4 start_lock_relatime(uint param_1,uint param_2,int param_3,uint param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint *unaff_r4;
  undefined4 uVar10;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  undefined4 *in_r12;
  undefined4 *in_lr;
  bool bVar11;
  
  do {
    uVar10 = in_lr[1];
    *in_r12 = *in_lr;
    in_r12[1] = uVar10;
    in_r12 = in_r12 + 2;
    in_lr = in_lr + 2;
  } while ((undefined4 *)(param_2 + (unaff_r8 >> 1) * 8) != in_r12);
  if ((unaff_r8 & 1) != 0) {
    *(undefined4 *)(param_2 + (unaff_r8 & 0xfffffffe) * 4) =
         *(undefined4 *)(param_3 + (unaff_r8 & 0xfffffffe) * 4);
  }
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_1;
  uVar3 = *unaff_r4;
  uVar6 = unaff_r4[3];
  *unaff_r4 = unaff_r9;
  unaff_r4[3] = param_4;
  if (uVar3 != 0) {
    func_0x0c6888b8(uVar3,uVar6 - uVar3);
    param_2 = unaff_r4[1];
  }
  *(undefined4 *)(param_2 - 4) = unaff_r6;
  puVar4 = (undefined4 *)unaff_r4[1];
  puVar7 = (undefined4 *)unaff_r4[2];
  unaff_r4[1] = (uint)(puVar4 + -1);
  uVar10 = puVar4[-1];
  unaff_r4[1] = (uint)puVar4;
  if (puVar7 == (undefined4 *)unaff_r4[3]) {
    puVar5 = (undefined4 *)*unaff_r4;
    if (puVar5 < puVar4) {
      iVar8 = ((int)puVar4 - (int)puVar5 >> 2) + 1 >> 1;
      iVar9 = (int)puVar7 - (int)puVar4;
      puVar7 = puVar4 + -iVar8;
      puVar5 = puVar7;
      if (iVar9 != 0) {
        func_0x0c4c7dd4(puVar7,puVar4,iVar9);
        puVar5 = (undefined4 *)(unaff_r4[1] + iVar8 * -4);
      }
      puVar4 = puVar5;
      puVar7 = (undefined4 *)((int)puVar7 + iVar9);
      unaff_r4[1] = (uint)puVar4;
      unaff_r4[2] = (uint)puVar7;
    }
    else {
      iVar8 = (int)puVar7 - (int)puVar5 >> 2;
      uVar3 = iVar8 << 1;
      if (uVar3 == 0) {
        iVar8 = 4;
        uVar3 = 0;
      }
      else {
        if (0x3fffffff < uVar3) {
          func_0x0c12bd0c();
          return 0x27;
        }
        iVar8 = iVar8 << 3;
        uVar3 = uVar3 & 0xfffffffc;
      }
      uVar6 = func_0x0c6896b8(iVar8);
      puVar4 = (undefined4 *)unaff_r4[1];
      puVar2 = (undefined4 *)(uVar6 + uVar3);
      puVar7 = (undefined4 *)((unaff_r4[2] - (int)puVar4) + (int)puVar2);
      bVar11 = puVar2 != puVar7;
      if (bVar11) {
        puVar5 = puVar2;
      }
      while (bVar11) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar4;
        }
        puVar5 = puVar5 + 1;
        bVar11 = puVar5 != puVar7;
        puVar4 = puVar4 + 1;
      }
      unaff_r4[1] = (uint)puVar2;
      unaff_r4[2] = (uint)puVar7;
      uVar3 = *unaff_r4;
      puVar4 = (undefined4 *)unaff_r4[3];
      *unaff_r4 = uVar6;
      unaff_r4[3] = iVar8 + uVar6;
      if (uVar3 == 0) goto code_r0x0c89e988;
      func_0x0c6888b8(uVar3,(int)puVar4 - uVar3);
      puVar7 = (undefined4 *)unaff_r4[2];
      puVar4 = extraout_r1_00;
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
        goto code_r0x0c89e98e;
      }
    }
  }
  else {
code_r0x0c89e988:
    if (puVar7 == (undefined4 *)0x0) goto code_r0x0c89e98e;
  }
  *puVar7 = uVar10;
  puVar7 = (undefined4 *)unaff_r4[2];
code_r0x0c89e98e:
  unaff_r4[2] = (uint)(puVar7 + 1);
  uVar3 = unaff_r4[5];
  if ((undefined4 *)unaff_r4[1] != puVar7 + 1) {
    uVar6 = uVar3 + unaff_r4[4] >> 3;
    lVar1 = (ulonglong)uRam0c89eb1c * (ulonglong)uVar6;
    puVar4 = (undefined4 *)lVar1;
    iVar8 = ((undefined4 *)unaff_r4[1])[(int)((ulonglong)lVar1 >> 0x20)] +
            (uVar3 + unaff_r4[4] + (int)((ulonglong)uRam0c89eb1c * (ulonglong)uVar6 >> 0x20) * -0x38
            ) * 0x48;
    if (iVar8 != 0) {
      func_0x0c4c8e04(iVar8,unaff_r7 + 0x10,0x48);
      uVar3 = unaff_r4[5];
      puVar4 = extraout_r1;
    }
  }
  iVar8 = *(int *)(unaff_r7 + 0xc);
  unaff_r4[5] = uVar3 + 1;
  iVar9 = *(int *)(iVar8 + 0x10);
  uVar10 = func_0x0c4c8f04(0,puVar4);
  *(undefined4 *)(iVar9 + 0x18) = uVar10;
  uVar10 = func_0x0c4c8f04(0);
  iVar8 = *(int *)(iVar8 + 4);
  *(undefined4 *)(iVar9 + 0x1c) = uVar10;
  uVar10 = *(undefined4 *)(iVar8 + 0x14);
  *(undefined4 *)(iVar9 + 0x20) = uVar10;
  func_0x0c4c9344(uVar10,1);
  func_0x0c4c810c(*(undefined4 *)(iVar9 + 0x20),uRam0c89eb20);
  return *(undefined4 *)(unaff_r7 + 0xc);
}

