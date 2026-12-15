// FUN_0c7d6040 @ 0xc7d6040  (thumb)

void FUN_0c7d6040(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined3 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_3c;
  int iStack_38;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_4 == 0)) ||
     ((param_5 == 0 || (iVar5 = *(int *)(param_5 + 4), iVar5 == 0)))) {
    FUN_0ca4ef40(3,0,0x2cca2064,0x2cc946f0,0x2cde6aac,param_1,param_2,param_4,param_5);
    return;
  }
  switch(param_3) {
  case 0x202:
  case 0x216:
    uVar7 = (uint)*(byte *)(iVar5 + 0x7c);
    break;
  default:
    goto LAB_0c7d60b8;
  case 0x204:
  case 0x205:
    uVar7 = *(uint *)(iVar5 + 0xcf);
    break;
  case 0x206:
  case 0x207:
    fVar6 = *(float *)(iVar5 + 0xd3);
    if ((int)((uint)(fVar6 < 2.1474837e+08) << 0x1f) < 0) {
      if (fVar6 != -2.1474837e+08 && fVar6 < -2.1474837e+08 == NAN(fVar6)) {
code_r0x0c7d6374:
        uVar7 = (uint)(fVar6 * 10.0);
        break;
      }
      uVar7 = 0x80000000;
    }
    else if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      uVar7 = 0x80000000;
    }
    else {
      uVar7 = 0x7fffffff;
    }
    if (*(int *)(param_4 + 4) <= *(int *)(param_4 + 8)) goto code_r0x0c7d627e;
    uVar3 = 0x80000001;
    goto code_r0x0c7d6260;
  case 0x208:
  case 0x218:
    uVar7 = (uint)*(ushort *)(iVar5 + 0x7a);
    if (uVar7 != 0) goto code_r0x0c7d6304;
    uVar7 = (uint)(((float)*(uint *)(iVar5 + 0x74) / (float)*(uint *)(iVar5 + 0x5e)) * 60.0);
    break;
  case 0x209:
  case 0x20a:
  case 0x20b:
    uVar7 = *(uint *)(iVar5 + 0xcb);
    break;
  case 0x20c:
    uVar7 = *(uint *)(iVar5 + 0x138);
    break;
  case 0x20d:
    fVar6 = *(float *)(iVar5 + 0x87);
    if ((int)((uint)(fVar6 < 2.1474837e+08) << 0x1f) < 0) {
      if (fVar6 != -2.1474837e+08 && fVar6 < -2.1474837e+08 == NAN(fVar6)) goto code_r0x0c7d6374;
      uVar7 = 0x80000000;
    }
    else if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      uVar7 = 0x80000000;
    }
    else {
      uVar7 = 0x7fffffff;
    }
code_r0x0c7d6304:
    iVar5 = *(int *)(param_4 + 4);
    iVar8 = *(int *)(param_4 + 8);
    if (iVar5 <= iVar8) goto code_r0x0c7d6126;
    uVar3 = -uVar7;
    goto code_r0x0c7d60de;
  case 0x20e:
    uVar7 = (uint)*(ushort *)(iVar5 + 0x13a);
    break;
  case 0x20f:
    uVar7 = (uint)*(ushort *)(iVar5 + 0x241);
    break;
  case 0x210:
    uVar7 = (uint)*(ushort *)(iVar5 + 0x245);
    break;
  case 0x211:
    uVar7 = (uint)*(ushort *)(iVar5 + 0x243);
    break;
  case 0x219:
    uVar7 = (uint)*(ushort *)(iVar5 + 0x254);
  }
  if (uVar7 == 0) {
LAB_0c7d60b8:
    return;
  }
  iVar5 = *(int *)(param_4 + 4);
  iVar8 = *(int *)(param_4 + 8);
  if (iVar8 < iVar5) {
    uVar3 = -uVar7;
    if (0x10 < param_3 - 0x208U) {
code_r0x0c7d6260:
      iVar5 = -*(int *)(param_4 + 0xc);
      iVar8 = -*(int *)(param_4 + 0x10);
      uVar2 = 1;
      iStack_3c = 6;
      iStack_38 = 3;
      goto code_r0x0c7d613c;
    }
code_r0x0c7d60de:
    if (-1 < (int)((0x10395U >> (param_3 - 0x208U & 0xff)) << 0x1f)) goto code_r0x0c7d6260;
    FUN_0ca4ef40(6,0,0x2cca20b0,0x2cc946f0,0x2cde6aac,param_3,uVar7,1,iVar5,iVar8);
  }
  else {
    if (param_3 - 0x208U < 0x11) {
code_r0x0c7d6126:
      if (-1 < (int)((0x10395U >> (param_3 - 0x208U & 0xff)) << 0x1f)) goto code_r0x0c7d627e;
      uVar2 = 0;
      iStack_3c = 0xe;
      iStack_38 = 7;
      uVar3 = uVar7;
    }
    else {
code_r0x0c7d627e:
      iVar5 = *(int *)(param_4 + 0xc);
      iVar8 = *(int *)(param_4 + 0x10);
      uVar2 = 0;
      iStack_3c = 6;
      iStack_38 = 3;
      uVar3 = uVar7;
    }
code_r0x0c7d613c:
    iVar9 = iVar5;
    iVar10 = iVar8;
    FUN_0ca4ef40(6,0,0x2cca20b0,0x2cc946f0,0x2cde6aac,param_3,uVar7,uVar2,iVar5,iVar8);
    if (((iVar5 < iVar8) && (iVar5 <= (int)uVar3)) && ((int)uVar3 <= iVar8)) {
      iVar8 = (int)(((float)(longlong)(int)((iVar8 - uVar3) + iStack_38) * (float)(longlong)param_7)
                   / (float)(longlong)((iVar8 - iVar5) + iStack_3c)) + param_6;
      FUN_0ca4ef40(6,0,0x2cca211c,0x2cc946f0,0x2cde6aac,iVar8,param_6,param_7,iVar9,iVar10);
      iVar5 = func_0x0c596200(param_1);
      if (iVar5 != 0) {
        func_0x0c596308(iVar5,0x200e6dc8,2);
        func_0x0c5964b8(iVar5,0x10);
        func_0x0c596690(iVar5,2,0);
        func_0x0c596d18(iVar5,8,0);
        func_0x0c5960e8(iVar5,5,0);
        uVar1 = FUN_0c7d6940(param_3);
        func_0x0c596710(iVar5,uVar1,0);
        func_0x0c597290(iVar5,2,0,iVar8);
        (*(code *)0x1c029299)(iVar5,0x40000);
        return;
      }
      uVar2 = 3;
      uVar4 = 0x2cca2154;
      goto code_r0x0ca4ef40;
    }
  }
  uVar2 = 4;
  uVar4 = 0x2cca20f4;
code_r0x0ca4ef40:
  iVar5 = FUN_0ca4efc4();
  if (iVar5 != 0) {
    FUN_0c9fbb04(uVar2,0,uVar4,&stack0xffffffdc);
  }
  return;
}


