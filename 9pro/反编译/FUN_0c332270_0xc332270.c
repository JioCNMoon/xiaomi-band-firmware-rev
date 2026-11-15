//  @ 0xc332270  (thumb)

void FUN_0c332270(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  func_0x0c46a6f2(*piRam200d5350 + 8,param_1);
  iVar8 = param_1[2];
  iVar9 = *(int *)(iVar8 + 4);
  iVar10 = *(int *)(*(int *)(iVar8 + 0xc) + 0x14);
  if ((*(uint *)(iVar8 + 0x20) & 0x40) == 0) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0xb;
  }
  *(undefined1 *)(iVar8 + 0x26) = uVar6;
  if (param_2 != 0) {
    iVar3 = *piRam200d5350;
    if (*(uint *)(iVar3 + 0x24) < 0x3e9) {
      uVar7 = 1000;
    }
    else {
      uVar7 = *(uint *)(iVar3 + 0x24) << 1;
      if (28999 < uVar7) {
        uVar7 = 29000;
      }
    }
    uVar5 = func_0x0c46a600(*(undefined4 *)(iVar3 + 0x10),piRam200d5350,uVar7,2,&UNK_0c3b25e5,0,3);
    *(undefined4 *)(iVar3 + 0x10) = uVar5;
    if (param_2 != 5) goto LAB_0c332304;
  }
  if (((iVar9 != 0) && (iVar10 != 0)) && (*(byte *)(iVar10 + 1) != 0)) {
    if (*(int *)(iVar8 + 0x20) << 0x1c < 0) {
      *(byte *)(iVar10 + 1) = *(byte *)(iVar10 + 1) | 2;
    }
    if (*(int *)(iVar8 + 0x20) << 0x1b < 0) {
      *(byte *)(iVar10 + 1) = *(byte *)(iVar10 + 1) | 1;
    }
    if (*(int *)(iVar8 + 0x20) << 0x18 < 0) {
      iVar10 = *(int *)(iVar8 + 0xc);
      iVar3 = func_0x0c310ba8(iVar10 + 0x40,*(undefined1 *)(iVar10 + 0x46));
      if (iVar3 != 2) {
        func_0x0c46a6f2(*piRam200d4e84 + 8,iVar10);
        for (iVar3 = *(int *)(*piRam200d4e84 + 8); iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
          if ((int)((uint)*(byte *)(iVar3 + 0x4e) << 0x1d) < 0) {
            iVar4 = func_0x0c3155b8(iVar3 + 0x38,iVar10 + 0x38);
LAB_0c3324e8:
            if (iVar4 != 0) break;
          }
          else {
            iVar4 = func_0x0c310ba8(iVar3 + 0x40,*(undefined1 *)(iVar3 + 0x46));
            if (iVar4 == 2) {
              iVar4 = func_0x0c31575a(iVar3 + 0x40,iVar10);
              goto LAB_0c3324e8;
            }
          }
        }
        func_0x0c30e82e(*piRam200d4e84 + 8,iVar10);
        if (iVar3 != 0) {
          uVar5 = *(undefined4 *)(iVar10 + 0x14);
          if (*(int *)(iVar3 + 0x14) == 0) {
            *(undefined4 *)(iVar3 + 0x14) = uVar5;
          }
          else {
            func_0x0c31023e();
            func_0x0c070790(uVar5);
          }
          *(undefined4 *)(iVar10 + 0x14) = 0;
          iVar10 = iVar3;
        }
      }
      iVar10 = *(int *)(iVar10 + 0x14);
    }
    if (*(int *)(iVar8 + 0x20) << 0x16 < 0) {
      *(ushort *)(*(int *)(iVar8 + 0xc) + 0x24) = *(ushort *)(*(int *)(iVar8 + 0xc) + 0x24) | 0x2000
      ;
      iVar3 = func_0x0c071170(0x46);
      func_0x0c30f108(*(undefined4 *)(iVar8 + 0xc),iVar3);
      func_0x0c4349f0(iVar3 + 8,iVar10,0x3e);
      func_0x0c428748(*(undefined4 *)(iVar8 + 0xc),1);
      FUN_0c330e1e(*(undefined4 *)(*piRam200d5350 + 0x18),4,iVar3);
    }
  }
  param_2 = 0;
LAB_0c332304:
  *(uint *)(iVar8 + 0x20) = *(uint *)(iVar8 + 0x20) & 0x800ff;
  if (iVar9 != 0) {
    func_0x0c070790(iVar9);
    *(undefined4 *)(iVar8 + 4) = 0;
  }
  if (*(int *)(iVar8 + 8) != 0) {
    func_0x0c30ec40(iVar8 + 8);
  }
  bVar1 = *(byte *)(param_1 + 3);
  uVar7 = (uint)bVar1;
  if (param_2 == 0) {
    if ((((int)(uVar7 << 0x1a) < 0) && (-1 < *(int *)(iVar8 + 0x20) << 0x1c)) ||
       (((int)(uVar7 << 0x1e) < 0 && (-1 < *(int *)(iVar8 + 0x20) << 0x1b)))) {
      param_2 = 3;
    }
    else if ((bVar1 & 0x18) == 0) {
      if ((*(uint *)(iVar8 + 0x20) & 1) == 0) {
        param_2 = 3;
      }
      else {
        param_2 = 0;
      }
    }
  }
  if (-1 < (int)(uVar7 << 0x1d)) {
    iVar9 = param_1[2];
    *(byte *)(param_1 + 3) = bVar1 | 4;
    if (*(int *)(iVar9 + 0x20) << 0xc < 0) {
      iVar10 = FUN_0c33191e(iVar9);
      *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) & 0xfff7ffff;
      piVar2 = piRam200d5350;
      *(char *)(iVar10 + 8) = (char)param_2;
      FUN_0c330e1e(*(undefined4 *)(*piVar2 + 0x18),3,iVar10);
    }
    FUN_0c330e1e(*param_1,param_2,param_1[1]);
  }
  func_0x0c070790(param_1 + -2);
  if ((param_2 != 0xf0) &&
     (iVar9 = func_0x0c46a716(*(undefined4 *)*piRam200d5350,iVar8), iVar9 != 0)) {
    *(uint *)(iVar8 + 0x20) = *(uint *)(iVar8 + 0x20) & 0xffffbfff;
    iVar9 = FUN_0c330f34(iVar8);
    if (iVar9 == 0) {
      FUN_0c331f70(iVar8);
    }
    else {
      func_0x0c332644();
    }
  }
  return;
}


