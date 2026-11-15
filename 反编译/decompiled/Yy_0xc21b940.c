/* Yy @ 0xc21b940 */

int Yy(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r7;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  char in_OV;
  bool bVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)register0x00000054;
  do {
    do {
      puVar2 = puVar7;
      if ((~*(uint *)(unaff_r4 + 0x5c) & 1) == 0) {
        if (-1 < (int)(*(uint *)(unaff_r4 + 0x5c) << 0x1e)) {
          *(undefined4 *)(unaff_r4 + 0x58) = *(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x114);
          *(int *)(*(int *)(unaff_r4 + 4) + 0x114) = unaff_r4;
          return param_1;
        }
      }
      else {
        func_0x0c1241d4(uRam0c21b990,0x106,0);
      }
      func_0x0c1241d4(uRam0c21b990,0x107);
      bVar5 = false;
      cVar4 = '\0';
      uVar3 = 0xc21b991;
      param_1 = func_0x0c1241d4(uRam0c21b990,0xe3,0);
      puVar7 = puVar2;
    } while (!bVar5 && cVar4 == in_OV);
    in_OV = SBORROW4(unaff_r4,0xb3);
    puVar2[-1] = uVar3;
    puVar7 = puVar2 + -2;
    *puVar7 = unaff_r7;
    if ((~*(uint *)(param_1 + 0x5c) & 1) == 0) {
      iVar1 = *(uint *)(param_1 + 0x5c) << 0x1e;
      cVar4 = iVar1 < 0;
      uVar6 = iVar1 == 0;
      if (!(bool)cVar4) {
        *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x114);
        *(int *)(*(int *)(param_1 + 4) + 0x114) = param_1;
        return param_1;
      }
    }
    else {
      uVar6 = 1;
      cVar4 = '\0';
      func_0x0c1241d4(uRam0c21b9cc,0x106);
    }
    param_1 = func_0x0c1241d4(uRam0c21b9cc,0x107);
    unaff_r7 = puVar7;
  } while (!(bool)uVar6 && cVar4 == in_OV);
  puVar2[-3] = puVar7;
  return 0x7fffffff;
}

