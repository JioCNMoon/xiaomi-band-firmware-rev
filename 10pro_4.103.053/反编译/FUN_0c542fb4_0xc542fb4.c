// FUN_0c542fb4 @ 0xc542fb4  (thumb)

undefined4 FUN_0c542fb4(undefined4 param_1,char *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcStack_a4;
  undefined1 auStack_a0 [96];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uVar4 = *param_3;
  uVar3 = param_3[1];
  if (param_2 == (char *)0x0) goto LAB_0c543108;
  uStack_40 = FUN_0ca48748(param_2,&pcStack_a4,10);
  if ((param_2 == pcStack_a4) || (*pcStack_a4 != '_')) {
    uVar2 = 0x36;
LAB_0c5430f8:
    FUN_0ca4ef40(3,0,0x2cc2affc,0x2cdbb63c,uVar2,param_2);
LAB_0c543108:
    FUN_0ca4ef40(4,0,0x2cc2b020,0x2cdbb650,0x5f,param_2);
    return 1;
  }
  pcStack_a4 = pcStack_a4 + 1;
  uStack_38 = FUN_0ca48748(pcStack_a4,&pcStack_a4,10);
  if (*pcStack_a4 != '_') {
    uVar2 = 0x3e;
    goto LAB_0c5430f8;
  }
  pcStack_a4 = pcStack_a4 + 1;
  uStack_30 = FUN_0ca48748(pcStack_a4,&pcStack_a4,10);
  if (*pcStack_a4 != '_') {
    uVar2 = 0x46;
    goto LAB_0c5430f8;
  }
  pcStack_a4 = pcStack_a4 + 1;
  uStack_28 = FUN_0ca48748(pcStack_a4,0,10);
  FUN_0ca4ecfc(auStack_a0,param_2,0x60);
  switch(param_3[2]) {
  case 1:
    if (uStack_38._4_4_ <= uVar3 && (uint)(uVar4 <= (uint)uStack_38) <= uStack_38._4_4_ - uVar3) {
      return 1;
    }
    goto code_r0x0c543072;
  case 2:
    if (uVar3 < uStack_38._4_4_ || uStack_38._4_4_ - uVar3 < (uint)(uVar4 <= (uint)uStack_38)) {
      return 1;
    }
code_r0x0c543072:
    *(longlong *)param_3 = uStack_38;
    func_0x0c595e30(param_3 + 4,auStack_a0,0x80);
    break;
  case 3:
    if ((uStack_30 != 0) &&
       (uVar3 < uStack_38._4_4_ || uStack_38._4_4_ - uVar3 < (uint)(uVar4 <= (uint)uStack_38))) {
      uVar3 = param_3[0x1f];
      if (uStack_38._4_4_ <= uVar3 &&
          (uint)(param_3[0x1e] <= (uint)uStack_38) <= uStack_38._4_4_ - uVar3) {
        func_0x0c595e30(param_3 + 4,auStack_a0,0x80,
                        (uStack_38._4_4_ - uVar3) - (uint)(param_3[0x1e] > (uint)uStack_38));
      }
    }
    break;
  case 4:
    if (((uStack_30 != 0) &&
        (uStack_38._4_4_ < uVar3 || uVar3 - uStack_38._4_4_ < (uint)((uint)uStack_38 <= uVar4))) &&
       (uVar1 = (uint)((ulonglong)(uStack_38 + uStack_30) >> 0x20),
       uVar3 < uVar1 || uVar1 - uVar3 < (uint)(uVar4 <= (uint)(uStack_38 + uStack_30)))) {
      func_0x0c595e30(param_3 + 4,auStack_a0,0x80);
      return 0;
    }
    break;
  case 5:
    uVar3 = *param_3;
    *param_3 = uVar3 + 1;
    param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar3);
    break;
  default:
    FUN_0ca4ef40(3,0,0x2cc2b048,0x2cdbb650,0x87,param_3[2]);
    return 0xffffffea;
  }
  return 1;
}


