// list_item_on_click_3 @ 0xc3ec45c  (thumb)

float list_item_on_click_3(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    FUN_0c45f594(1,0x2cc1b9cc,0x2cc1b984);
    return *(float *)(param_1 + 0x30);
  }
  uVar6 = *(uint *)(iVar4 + 0x18);
  uVar1 = *(undefined1 *)(iVar4 + 0x1c);
  uVar2 = func_0x0c596828(*(undefined4 *)(param_1 + 0x38),0,*(undefined4 *)(param_1 + 0x34),0,0x400)
  ;
  if (uVar6 - 1 < 0x3ff) {
    uVar5 = 0x400 / uVar6;
    iVar4 = 0x400 - uVar5 * (0x400 / uVar5);
  }
  else {
    iVar4 = 0;
    uVar5 = 1;
  }
  switch(uVar1) {
  case 1:
  case 4:
    if (0x400 - (iVar4 + uVar5) <= uVar2) goto LAB_0c3ec53e;
    uVar5 = (uVar2 / uVar5) * uVar5 + uVar5;
    break;
  case 2:
    uVar6 = 0x400 / (uVar6 + 1);
    uVar5 = (uVar2 / uVar5) * uVar6 + uVar6;
    break;
  case 3:
    uVar3 = 0x400;
    if (1 < uVar6) {
      uVar3 = 0x400 / (uVar6 - 1);
    }
    uVar5 = uVar3 * (uVar2 / uVar5);
    break;
  default:
    if (uVar2 < 0x400U - iVar4) {
      uVar5 = uVar5 * (uVar2 / uVar5);
      if (0x3ff < uVar5) {
        uVar5 = 0x400;
      }
      fVar7 = (float)(longlong)(int)uVar5;
      goto LAB_0c3ec4fa;
    }
LAB_0c3ec53e:
    uVar5 = 0x400;
    goto LAB_0c3ec4cc;
  }
  if (uVar5 < 0x401) {
LAB_0c3ec4cc:
    if (uVar2 != 0x400) {
      fVar7 = (float)(longlong)(int)uVar5;
      goto LAB_0c3ec4fa;
    }
  }
  fVar7 = 1024.0;
LAB_0c3ec4fa:
  fVar7 = (float)func_0x0c597420((*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28)) * fVar7,
                                 10);
  return fVar7 + *(float *)(param_1 + 0x28);
}


