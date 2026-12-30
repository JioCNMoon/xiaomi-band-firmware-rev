// FUN_0c083178 @ 0xc083178  (thumb)

int FUN_0c083178(void)

{
  undefined4 ***pppuVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 in_r3;
  int iVar7;
  undefined8 uVar8;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar6 = 1;
  uVar8 = FUN_0c0814b4();
  uVar4 = uRam20098100;
  puVar2 = puRam200980fc;
  puVar5 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
  uStack_c = in_r3;
  uStack_10 = uVar6;
  puStack_14 = puVar5;
  if (iRam20098168 == -0x15eb6a46) {
    return -4;
  }
  ppuStack_38 = &puStack_14;
  switch((int)uVar8) {
  case 2:
    puRam200980fc = puVar5;
    uRam20098100 = uVar6;
    break;
  case 3:
    if (((puVar5[4] != 0) && (puVar5[6] != 0)) && (puVar5[2] != 0)) {
      if (puRam20098130 != (undefined4 *)0x0) {
        if ((iRam20098134 != 0) && (*(code **)((int)puRam20098130 + 0xc) != (code *)0x0)) {
          (**(code **)((int)puRam20098130 + 0xc))();
        }
        if (*(code **)((int)puRam20098130 + 4) != (code *)0x0) {
          (**(code **)((int)puRam20098130 + 4))();
        }
        iRam20098134 = 0;
      }
      if (((code *)*puVar5 != (code *)0x0) && (iVar3 = (*(code *)*puVar5)(), iVar3 != 0)) {
        return iVar3;
      }
      iRam20098134 = (*(code *)puVar5[2])(1);
      if (iRam20098134 != 0) {
        if (iRam20098138 != 0) {
          puRam20098130 = puVar5;
          return 0;
        }
        puRam20098130 = puVar5;
        iRam20098138 = 2;
        return 0;
      }
      if ((code *)puVar5[1] != (code *)0x0) {
        (*(code *)puVar5[1])();
      }
    }
    return -0x18;
  case 4:
    uVar4 = 4;
    iRam20098138 = 1;
    goto code_r0x0c08334a;
  case 5:
    uVar4 = 5;
    iRam20098138 = 2;
code_r0x0c08334a:
    FUN_0c08af84(uVar4);
    break;
  case 6:
    puRam200980fc = puVar2;
    uRam20098100 = uVar4;
    if (puVar5 != (undefined4 *)0x0) {
      puRam2009815c = puVar5;
    }
    break;
  case 7:
    uStack_34 = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      return -9;
    }
    if ((char *)*puVar5 == (char *)0x0) {
      return -9;
    }
    if (*(char *)*puVar5 == '\0') {
      return -9;
    }
    if (puVar5[0xb] == 0) {
      return -9;
    }
    if (puVar5[0x15] == 0) {
      return -9;
    }
    if (puVar5[0x13] == 0) {
      return -9;
    }
    if (puVar5[0x14] == 0) {
      return -9;
    }
    if (puVar5[0x12] == 0) {
      return -9;
    }
    if ((int)puVar5[1] < 4) {
      return -9;
    }
    if (uRam20098148 <= uRam20098144) {
      if (iRam2009813c == 0) {
        return -4;
      }
      if (uRam20098148 == 0) {
        uRam20098148 = 4;
      }
      iVar3 = FUN_0c08ab82(iRam2009813c,iRam20098140,uRam20098148 * iRam2009814c * 2);
      if (iVar3 == 0) {
        return -1;
      }
      uRam20098148 = uRam20098148 << 1;
      iRam20098140 = iVar3;
    }
    iVar7 = iRam20098140 + iRam2009814c * uRam20098144 + 4;
    pppuVar1 = &ppuStack_38;
    for (iVar3 = iRam2009814c;
        ((iVar3 != 0 &&
         (*(undefined1 *)(iVar7 + -4) = *(undefined1 *)((int)pppuVar1 + 4), iVar3 != 1)) &&
        (*(undefined1 *)(iVar7 + -3) = *(undefined1 *)((int)pppuVar1 + 5), iVar3 != 2));
        iVar3 = iVar3 + -4) {
      *(undefined1 *)(iVar7 + -2) = *(undefined1 *)((int)pppuVar1 + 6);
      if (iVar3 == 3) break;
      *(undefined1 *)(iVar7 + -1) = *(undefined1 *)((int)pppuVar1 + 7);
      iVar7 = iVar7 + 4;
      pppuVar1 = (undefined4 ***)((int)pppuVar1 + 4);
    }
    uRam20098144 = uRam20098144 + 1;
    break;
  case 8:
    if ((puVar5 + -0x80 < (undefined4 *)0xfe01) && (((int)puVar5 - 1U & (uint)puVar5) == 0)) {
      puRam20098158 = puVar5;
      return 0;
    }
    return -9;
  default:
    if (puVar5 != (undefined4 *)0x0) {
      iVar3 = FUN_0c08af3c(0x200980ec,puVar5,puRam200980fc,uRam20098100);
      return iVar3;
    }
    FUN_0c08a8ca(0x200980ec,0x44);
    uRam200980f0 = 0x2c6231ec;
    puRam200980fc = puVar2;
    uRam20098100 = uVar4;
  }
  return 0;
}


