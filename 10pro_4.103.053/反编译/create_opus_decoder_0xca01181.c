// create_opus_decoder @ 0xca01181  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int create_opus_decoder(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  int unaff_r9;
  uint *unaff_r10;
  bool bVar7;
  
  piVar1 = _DAT_0ca012b8;
  iVar6 = *(int *)(param_1 + 0x14);
  if (((iVar6 != 0) && (unaff_r4 = param_2, *(int *)(param_2 + 0x14) == 0)) &&
     (*(int *)(param_2 + 0x10) != 0)) {
    if (-1 < (int)((uint)*(byte *)(iVar6 + 4) << 0x1c)) {
      unaff_r9 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
      if (unaff_r9 != 0) {
        unaff_r10 = (uint *)(unaff_r9 + 8);
        uVar5 = *(uint *)(*_DAT_0ca012b8 + 0x34);
        bVar7 = *unaff_r10 == 0x7fffffff;
        if (!bVar7) goto LAB_0ca011ca;
        do {
          bVar7 = (bool)hasExclusiveAccess(unaff_r10);
          if (bVar7) {
            *unaff_r10 = uVar5;
          }
LAB_0ca011ca:
          while( true ) {
            if ((bVar7) || (iVar2 = func_0x0ca67ca8(unaff_r10), -1 < iVar2)) {
              iVar2 = func_0x0ca03d90(unaff_r9);
              unaff_r5 = iVar2;
              if (iVar2 == 0) goto LAB_0ca01202;
              goto LAB_0ca011d6;
            }
            if ((iVar2 != -4) && (iVar2 != -0x7d)) {
              return iVar2;
            }
            uVar5 = *(uint *)(*piVar1 + 0x34);
            if (*unaff_r10 == 0x7fffffff) break;
            bVar7 = false;
          }
        } while( true );
      }
      func_0x0ca3dfe4(_DAT_0ca012bc,0x603,0);
    }
    return -0x20;
  }
  func_0x0ca3dfe4(_DAT_0ca012bc,0x5f0,0);
LAB_0ca01202:
  puVar3 = (undefined4 *)func_0x0ca57fd4(0x48);
  iVar2 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    iVar2 = func_0x0ca57fd4(*(undefined4 *)(unaff_r9 + 0x18));
    puVar3[0x10] = iVar2;
    if (iVar2 != 0) {
      *(char *)(puVar3 + 1) = (char)unaff_r5;
      *(undefined1 *)((int)puVar3 + 5) = *(undefined1 *)(iVar6 + 5);
      *(undefined1 *)((int)puVar3 + 6) = *(undefined1 *)(iVar6 + 6);
      *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(iVar6 + 8);
      puVar3[3] = *(undefined4 *)(iVar6 + 0xc);
      uVar4 = *(undefined4 *)(iVar6 + 0x14);
      puVar3[4] = *(undefined4 *)(iVar6 + 0x10);
      puVar3[5] = uVar4;
      uVar4 = *(undefined4 *)(iVar6 + 0x1c);
      puVar3[6] = *(undefined4 *)(iVar6 + 0x18);
      puVar3[7] = uVar4;
      uVar4 = *(undefined4 *)(iVar6 + 0x24);
      puVar3[8] = *(undefined4 *)(iVar6 + 0x20);
      puVar3[9] = uVar4;
      iVar2 = *(int *)(iVar6 + 0x28);
      uVar4 = *(undefined4 *)(iVar6 + 0x2c);
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[10] = iVar2;
      puVar3[0xb] = uVar4;
      *(undefined4 **)(unaff_r4 + 0x14) = puVar3;
      *puVar3 = *(undefined4 *)(unaff_r9 + 4);
      *(undefined4 **)(unaff_r9 + 4) = puVar3;
      goto LAB_0ca011d6;
    }
    iVar2 = func_0x0ca57f88(puVar3);
  }
  unaff_r5 = -0xc;
LAB_0ca011d6:
  ExclusiveAccess(unaff_r10);
  bVar7 = *unaff_r10 != (*unaff_r10 & 0x7fffffff);
  if (!bVar7) {
    *unaff_r10 = 0x7fffffff;
    iVar2 = 0;
  }
  if (bVar7 || iVar2 != 0) {
    func_0x0ca67ffc(unaff_r10);
  }
  return unaff_r5;
}


