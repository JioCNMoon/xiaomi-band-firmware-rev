// FUN_0c03e2dc @ 0xc03e2dc  (thumb)

void FUN_0c03e2dc(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  uint uVar11;
  
  iVar4 = param_1;
  uVar11 = param_3;
  func_0x0c04cf84();
  iRam200f9954 = 0;
  uRam200f9950 = 0;
  uRam200f9962 = 0;
  uVar6 = (uint)*(ushort *)(param_1 + 0xe);
  if (uVar6 < 0x1014) {
    if (0x1001 < uVar6) {
      uVar5 = 0x3e081;
      uVar6 = uVar6 - 0x1002 & 0xffff;
LAB_0c03e31c:
      if ((int)((uVar5 >> (uVar6 & 0xff)) << 0x1f) < 0) {
        iRam200f9954 = 1;
      }
    }
  }
  else {
    uVar6 = uVar6 - 0x1015 & 0xffff;
    if (uVar6 < 0x1e) {
      uVar5 = 0x21209095;
      goto LAB_0c03e31c;
    }
  }
  iVar1 = iRam200f9954;
  iVar2 = FUN_0c03dca4(param_1);
  if (iVar2 != 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    iVar8 = *piRam200f98b0;
    iVar9 = piRam200f98b0[1];
    iVar2 = 0;
  }
  else {
    iVar2 = *param_2;
    iVar7 = param_2[1];
    iVar8 = param_2[2];
    iVar9 = param_2[3];
    if (iVar2 < 0) {
      iVar8 = iVar8 + iVar2;
      iVar2 = 0;
    }
    if (-1 < iVar7) goto LAB_0c03e370;
    iVar9 = iVar9 + iVar7;
  }
  iVar7 = 0;
LAB_0c03e370:
  if (iVar8 < 1) {
    return;
  }
  if (iVar9 < 1) {
    return;
  }
  if ((iRam200f98bc != 0) && (*(char *)(param_1 + 0xad) == '\0')) {
    iVar8 = iVar2 + iVar8;
    if (iVar8 <= iRam200f98c8) {
      return;
    }
    if (iRam200f98d0 <= iVar2) {
      return;
    }
    iVar9 = iVar7 + iVar9;
    if (iVar9 <= iRam200f98cc) {
      return;
    }
    if (iRam200f98d4 <= iVar7) {
      return;
    }
    if (iVar2 < iRam200f98c8) {
      iVar2 = iRam200f98c8;
    }
    if (iVar8 < iRam200f98d0) {
      iVar8 = iVar8 - iVar2;
    }
    else {
      iVar8 = iRam200f98d0 - iVar2;
    }
    if (iVar8 < 1) {
      return;
    }
    if (iVar7 < iRam200f98cc) {
      iVar7 = iRam200f98cc;
    }
    if (iVar9 < iRam200f98d4) {
      iVar9 = iVar9 - iVar7;
    }
    else {
      iVar9 = iRam200f98d4 - iVar7;
    }
    if (iVar9 < 1) {
      return;
    }
  }
  if (*(short *)(param_1 + 0xe) == 0xb) {
    fVar10 = (float)(longlong)(int)((param_3 << 0x10) >> 0x18) * 0.7152 +
             (float)(longlong)(int)(param_3 & 0xff) * 0.2126 +
             (float)(longlong)(int)((param_3 << 8) >> 0x18) * 0.0722;
    param_3 = (uint)(0.0 < fVar10) * (int)fVar10;
    param_3 = param_3 | param_3 * 0x1000000;
  }
  if (*(char *)(param_1 + 0xc) == '\x01') {
    uVar6 = 0x20000000;
    uVar5 = 0x40;
  }
  else {
    uVar6 = 0;
    uVar5 = 0;
  }
  iVar3 = FUN_0c03d556(0x200f917c,0xa34,0);
  if ((((iVar3 == 0) && (iVar3 = FUN_0c03d556(0x200f917c,0xa02,param_3), iVar3 == 0)) &&
      (iVar4 = FUN_0c03d556(0x200f917c,0xa00,uVar6 | uRam200f98c0 | (uint)(iVar1 == 0) << 0x1c | uVar5 | 1,
                  uVar5,iVar4,uVar5,uVar11), iVar4 == 0)) &&
     ((iVar4 = FUN_0c03d1bc(iVar2,iVar7,iVar8,iVar9), iVar4 == 0 &&
      (iVar4 = FUN_0c03d556(0x200f917c,0xa1b,1), iVar4 == 0)))) {
    uRam200f9962 = 0;
    uRam200f9950 = 0;
    iRam200f9954 = 0;
  }
  return;
}


