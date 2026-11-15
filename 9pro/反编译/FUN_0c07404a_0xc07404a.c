//  @ 0xc07404a  (thumb)

int FUN_0c07404a(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint *unaff_r9;
  int unaff_r10;
  bool bVar9;
  undefined8 uVar10;
  
  do {
    func_0x0c45d914(param_1,param_2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      iVar5 = (*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe) - 1;
    }
    else {
      iVar5 = 10;
    }
    func_0x0c45d914(unaff_r7 + 0x1c,iVar5);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      iVar5 = *(int *)(unaff_r7 + 0x24);
    }
    else {
      iVar5 = unaff_r7 + 0x1d;
    }
    *(uint *)(unaff_r7 + 4) = unaff_r6 + iVar5;
    do {
      uVar1 = func_0x0c0769d6(unaff_r5);
      iVar2 = time_total(uVar1,unaff_r7 + 2,unaff_r7 + 3,iVar5);
      if (iVar2 != 0) {
LAB_0c073fae:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
          uVar6 = *(uint *)(unaff_r7 + 0x14);
        }
        else {
          uVar6 = (uint)(*(byte *)(unaff_r7 + 0x10) >> 1);
        }
        if ((uVar6 != 0) && (*(char *)(unaff_r7 + 2) != '\0')) {
          puVar7 = *(undefined4 **)(unaff_r7 + 8);
          puVar3 = (undefined4 *)((int)puVar7 - unaff_r10);
          puVar4 = puVar3;
          if ((int)puVar3 < 0x9d) {
            puVar4 = puVar7 + 1;
          }
          if ((int)puVar3 < 0x9d) {
            *(undefined4 **)(unaff_r7 + 8) = puVar4;
            *puVar7 = *(undefined4 *)(unaff_r7 + 0xc);
          }
        }
        uVar10 = func_0x0c078910(iVar5,*(undefined4 *)(unaff_r7 + 4));
        **(undefined8 **)(unaff_r7 + 0x114) = uVar10;
        puVar8 = unaff_r9;
        FUN_0c06f092();
        if ((unaff_r5 == 0) || (iVar5 = func_0x0c0769d6(unaff_r5), iVar5 == -1)) {
          unaff_r5 = 0;
        }
        if ((unaff_r4 == 0) || (iVar5 = func_0x0c0769d6(unaff_r4), iVar5 == -1)) {
          unaff_r4 = 0;
        }
        bVar9 = (unaff_r4 == 0) == (unaff_r5 == 0);
        if (bVar9) {
          puVar8 = (uint *)*unaff_r9;
        }
        if (bVar9) {
          *unaff_r9 = (uint)puVar8 | 2;
        }
        func_0x0c0761d8(unaff_r7 + 0x1c);
        func_0x0c0761d8();
        return unaff_r5;
      }
      func_0x0c0769ba(unaff_r5);
      if ((unaff_r5 == 0) || (iVar2 = func_0x0c0769d6(unaff_r5), iVar2 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r4 == 0) || (iVar2 = func_0x0c0769d6(unaff_r4), iVar2 == -1)) {
        unaff_r4 = 0;
      }
      if ((unaff_r4 == 0) == (unaff_r5 == 0)) goto LAB_0c073fae;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
        unaff_r6 = *(uint *)(unaff_r7 + 0x20);
      }
      else {
        unaff_r6 = (uint)(*(byte *)(unaff_r7 + 0x1c) >> 1);
      }
    } while (*(int *)(unaff_r7 + 4) != iVar5 + unaff_r6);
    param_2 = unaff_r6 << 1;
    param_1 = unaff_r7 + 0x1c;
  } while( true );
}


