// topic_data_spo2 @ 0xc083186  (thumb)

int topic_data_spo2(void)

{
  undefined4 **ppuVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  puVar3 = in_stack_00000004;
  uVar5 = uRam20098100;
  puVar2 = puRam200980fc;
  if (iRam20098168 == -0x15eb6a46) {
    return -4;
  }
  puStack_20 = &stack0x00000004;
  switch(in_stack_00000000) {
  case 2:
    puRam200980fc = in_stack_00000004;
    uRam20098100 = in_stack_00000008;
    break;
  case 3:
    if (((in_stack_00000004[4] != 0) && (in_stack_00000004[6] != 0)) && (in_stack_00000004[2] != 0))
    {
      if (puRam20098130 != (undefined4 *)0x0) {
        if ((iRam20098134 != 0) && (*(code **)((int)puRam20098130 + 0xc) != (code *)0x0)) {
          (**(code **)((int)puRam20098130 + 0xc))();
        }
        if (*(code **)((int)puRam20098130 + 4) != (code *)0x0) {
          (**(code **)((int)puRam20098130 + 4))();
        }
        iRam20098134 = 0;
      }
      if (((code *)*puVar3 != (code *)0x0) && (iVar4 = (*(code *)*puVar3)(), iVar4 != 0)) {
        return iVar4;
      }
      iRam20098134 = (*(code *)puVar3[2])(1);
      if (iRam20098134 != 0) {
        if (iRam20098138 != 0) {
          puRam20098130 = puVar3;
          return 0;
        }
        puRam20098130 = puVar3;
        iRam20098138 = 2;
        return 0;
      }
      if ((code *)puVar3[1] != (code *)0x0) {
        (*(code *)puVar3[1])();
      }
    }
    return -0x18;
  case 4:
    uVar5 = 4;
    iRam20098138 = 1;
    goto code_r0x0c08334a;
  case 5:
    uVar5 = 5;
    iRam20098138 = 2;
code_r0x0c08334a:
    func_0x0c08af84(uVar5);
    break;
  case 6:
    puRam200980fc = puVar2;
    uRam20098100 = uVar5;
    if (in_stack_00000004 != (undefined4 *)0x0) {
      puRam2009815c = in_stack_00000004;
    }
    break;
  case 7:
    uStack_1c = in_stack_00000004;
    if (in_stack_00000004 == (undefined4 *)0x0) {
      return -9;
    }
    if ((char *)*in_stack_00000004 == (char *)0x0) {
      return -9;
    }
    if (*(char *)*in_stack_00000004 == '\0') {
      return -9;
    }
    if (in_stack_00000004[0xb] == 0) {
      return -9;
    }
    if (in_stack_00000004[0x15] == 0) {
      return -9;
    }
    if (in_stack_00000004[0x13] == 0) {
      return -9;
    }
    if (in_stack_00000004[0x14] == 0) {
      return -9;
    }
    if (in_stack_00000004[0x12] == 0) {
      return -9;
    }
    if ((int)in_stack_00000004[1] < 4) {
      return -9;
    }
    if (uRam20098148 <= uRam20098144) {
      if (iRam2009813c == 0) {
        return -4;
      }
      if (uRam20098148 == 0) {
        uRam20098148 = 4;
      }
      iVar4 = func_0x0c08ab82(iRam2009813c,iRam20098140,uRam20098148 * iRam2009814c * 2);
      if (iVar4 == 0) {
        return -1;
      }
      uRam20098148 = uRam20098148 << 1;
      iRam20098140 = iVar4;
    }
    iVar6 = iRam20098140 + iRam2009814c * uRam20098144 + 4;
    ppuVar1 = &puStack_20;
    for (iVar4 = iRam2009814c;
        ((iVar4 != 0 &&
         (*(undefined1 *)(iVar6 + -4) = *(undefined1 *)((int)ppuVar1 + 4), iVar4 != 1)) &&
        (*(undefined1 *)(iVar6 + -3) = *(undefined1 *)((int)ppuVar1 + 5), iVar4 != 2));
        iVar4 = iVar4 + -4) {
      *(undefined1 *)(iVar6 + -2) = *(undefined1 *)((int)ppuVar1 + 6);
      if (iVar4 == 3) break;
      *(undefined1 *)(iVar6 + -1) = *(undefined1 *)((int)ppuVar1 + 7);
      iVar6 = iVar6 + 4;
      ppuVar1 = (undefined4 **)((int)ppuVar1 + 4);
    }
    uRam20098144 = uRam20098144 + 1;
    break;
  case 8:
    if ((in_stack_00000004 + -0x80 < (undefined4 *)0xfe01) &&
       (((int)in_stack_00000004 - 1U & (uint)in_stack_00000004) == 0)) {
      puRam20098158 = in_stack_00000004;
      return 0;
    }
    return -9;
  default:
    if (in_stack_00000004 != (undefined4 *)0x0) {
      iVar4 = func_0x0c08af3c(0x200980ec,in_stack_00000004,puRam200980fc,uRam20098100);
      return iVar4;
    }
    func_0x0c08a8ca(0x200980ec,0x44);
    uRam200980f0 = 0x2c6231ec;
    puRam200980fc = puVar2;
    uRam20098100 = uVar5;
  }
  return 0;
}


