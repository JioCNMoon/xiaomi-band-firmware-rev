//  @ 0xc083184  (thumb)

int FUN_0c083184(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 ***pppuVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 **ppuStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = uRam20098100;
  puVar2 = puRam200980fc;
  uStack_4 = param_4;
  uStack_8 = param_3;
  puStack_c = param_2;
  if (iRam20098168 == -0x15eb6a46) {
    return -4;
  }
  ppuStack_30 = &puStack_c;
  switch(param_1) {
  case 2:
    puRam200980fc = param_2;
    uRam20098100 = param_3;
    break;
  case 3:
    if (((param_2[4] != 0) && (param_2[6] != 0)) && (param_2[2] != 0)) {
      if (puRam20098130 != (undefined4 *)0x0) {
        if ((iRam20098134 != 0) && (*(code **)((int)puRam20098130 + 0xc) != (code *)0x0)) {
          (**(code **)((int)puRam20098130 + 0xc))();
        }
        if (*(code **)((int)puRam20098130 + 4) != (code *)0x0) {
          (**(code **)((int)puRam20098130 + 4))();
        }
        iRam20098134 = 0;
      }
      if (((code *)*param_2 != (code *)0x0) && (iVar3 = (*(code *)*param_2)(), iVar3 != 0)) {
        return iVar3;
      }
      iRam20098134 = (*(code *)param_2[2])(1);
      if (iRam20098134 != 0) {
        if (iRam20098138 != 0) {
          puRam20098130 = param_2;
          return 0;
        }
        puRam20098130 = param_2;
        iRam20098138 = 2;
        return 0;
      }
      if ((code *)param_2[1] != (code *)0x0) {
        (*(code *)param_2[1])();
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
    func_0x0c08af84(uVar4);
    break;
  case 6:
    puRam200980fc = puVar2;
    uRam20098100 = uVar4;
    if (param_2 != (undefined4 *)0x0) {
      puRam2009815c = param_2;
    }
    break;
  case 7:
    uStack_2c = param_2;
    if (param_2 == (undefined4 *)0x0) {
      return -9;
    }
    if ((char *)*param_2 == (char *)0x0) {
      return -9;
    }
    if (*(char *)*param_2 == '\0') {
      return -9;
    }
    if (param_2[0xb] == 0) {
      return -9;
    }
    if (param_2[0x15] == 0) {
      return -9;
    }
    if (param_2[0x13] == 0) {
      return -9;
    }
    if (param_2[0x14] == 0) {
      return -9;
    }
    if (param_2[0x12] == 0) {
      return -9;
    }
    if ((int)param_2[1] < 4) {
      return -9;
    }
    if (uRam20098148 <= uRam20098144) {
      if (iRam2009813c == 0) {
        return -4;
      }
      if (uRam20098148 == 0) {
        uRam20098148 = 4;
      }
      iVar3 = func_0x0c08ab82(iRam2009813c,iRam20098140,uRam20098148 * iRam2009814c * 2);
      if (iVar3 == 0) {
        return -1;
      }
      uRam20098148 = uRam20098148 << 1;
      iRam20098140 = iVar3;
    }
    iVar5 = iRam20098140 + iRam2009814c * uRam20098144 + 4;
    pppuVar1 = &ppuStack_30;
    for (iVar3 = iRam2009814c;
        ((iVar3 != 0 &&
         (*(undefined1 *)(iVar5 + -4) = *(undefined1 *)((int)pppuVar1 + 4), iVar3 != 1)) &&
        (*(undefined1 *)(iVar5 + -3) = *(undefined1 *)((int)pppuVar1 + 5), iVar3 != 2));
        iVar3 = iVar3 + -4) {
      *(undefined1 *)(iVar5 + -2) = *(undefined1 *)((int)pppuVar1 + 6);
      if (iVar3 == 3) break;
      *(undefined1 *)(iVar5 + -1) = *(undefined1 *)((int)pppuVar1 + 7);
      iVar5 = iVar5 + 4;
      pppuVar1 = (undefined4 ***)((int)pppuVar1 + 4);
    }
    uRam20098144 = uRam20098144 + 1;
    break;
  case 8:
    if ((param_2 + -0x80 < (undefined4 *)0xfe01) && (((int)param_2 - 1U & (uint)param_2) == 0)) {
      puRam20098158 = param_2;
      return 0;
    }
    return -9;
  default:
    if (param_2 != (undefined4 *)0x0) {
      iVar3 = func_0x0c08af3c(0x200980ec,param_2,puRam200980fc,uRam20098100);
      return iVar3;
    }
    func_0x0c08a8ca(0x200980ec,0x44);
    uRam200980f0 = 0x2c6231ec;
    puRam200980fc = puVar2;
    uRam20098100 = uVar4;
  }
  return 0;
}


