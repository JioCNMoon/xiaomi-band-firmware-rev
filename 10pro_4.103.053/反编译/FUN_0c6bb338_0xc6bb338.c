// FUN_0c6bb338 @ 0xc6bb338  (thumb)

void FUN_0c6bb338(undefined4 param_1,undefined4 *param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort uVar8;
  ushort *puVar9;
  
  switch(param_1) {
  case 0:
    *param_2 = uRam200dc978;
    return;
  case 1:
    FUN_0ca4ef40(6,0,0x2cc6aa68,0x2cbd1080,0x2cdd0d88);
    FUN_0c6baa08(0);
    if (iRam200dcab4 != 0) {
      func_0x0c596470();
SUB_0c595ea0:
      (*(code *)0x1c064fd9)(iRam200dcab4);
      return;
    }
    break;
  case 2:
    FUN_0c6baa08();
    break;
  case 3:
    FUN_0c6baec4(0);
    if (puRam200dc97c != (ushort *)0x0) {
      puVar9 = puRam200dc97c;
      if (*puRam200dc97c == 0) {
LAB_0c6bb42e:
        iVar3 = FUN_0c901054();
        if (*(char *)(iVar3 + 0x120) == '\0') {
          uVar4 = (uint)*puVar9;
          if (uVar4 != 0) {
            puVar7 = puVar9 + 2;
            puVar2 = puVar7 + uVar4 * 0x1a;
            uVar4 = 0;
            do {
              puVar1 = puVar7 + 0x18;
              puVar7 = puVar7 + 0x1a;
              if ((int)((uint)(byte)*puVar1 << 0x1e) < 0) {
                uVar4 = uVar4 + 1 & 0xffff;
              }
            } while (puVar7 != puVar2);
          }
          *puVar9 = (ushort)uVar4;
          FUN_0ca4ef40(6,0,0x2cc6aa80,0x2cbd1080,0x2cdd0d64,uVar4);
        }
      }
      else {
        puVar2 = puRam200dc97c + 2;
        uVar6 = 2;
        uVar8 = 1;
        if ((puRam200dc97c[0x1a] & 0x1c) == 4) goto LAB_0c6bb39c;
        do {
          do {
            uVar5 = uVar6 & 0xff;
            if (*puVar9 <= uVar8) goto LAB_0c6bb42e;
            puVar2 = puVar9 + (short)uVar8 * 0x1a + 2;
            uVar6 = uVar5 + 1;
            uVar8 = uVar5;
          } while ((puVar2[0x18] & 0x1c) != 4);
LAB_0c6bb39c:
          FUN_0c6bb1e0(puVar2);
          uVar6 = uVar8 + 1;
          puVar9 = puRam200dc97c;
        } while (puRam200dc97c != (ushort *)0x0);
      }
    }
    FUN_0ca4ef40(6,0,0x2cc6aa68,0x2cbd1080,0x2cdd0d88);
    FUN_0c6baa08(0);
    if (iRam200dcab4 != 0) {
      func_0x0c596470();
      goto SUB_0c595ea0;
    }
    break;
  default:
    FUN_0ca4ef40(4,0,0x2cc6aaa4,0x2cbd1080,0x2cdd0da4,param_1);
  }
  return;
}


