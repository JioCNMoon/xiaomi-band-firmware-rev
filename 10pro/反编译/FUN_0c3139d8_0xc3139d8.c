// FUN_0c3139d8 @ 0xc3139d8  (thumb)

undefined4 FUN_0c3139d8(undefined4 param_1,char *param_2,uint *param_3)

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
  if (param_2 == (char *)0x0) goto LAB_0c313b18;
  uStack_40 = FUN_0c12c404(param_2,&pcStack_a4,10);
  if ((param_2 == pcStack_a4) || (*pcStack_a4 != '_')) {
    uVar2 = 0x34;
LAB_0c313b0c:
    FUN_0c130d20(3,0x2cb5b984,0x2cd00c70,uVar2,param_2);
LAB_0c313b18:
    FUN_0c130d20(4,0x2cb5b9a8,0x2cd00c84,0x5d,param_2);
    return 1;
  }
  pcStack_a4 = pcStack_a4 + 1;
  uStack_38 = FUN_0c12c404(pcStack_a4,&pcStack_a4,10);
  if (*pcStack_a4 != '_') {
    uVar2 = 0x3c;
    goto LAB_0c313b0c;
  }
  pcStack_a4 = pcStack_a4 + 1;
  uStack_30 = FUN_0c12c404(pcStack_a4,&pcStack_a4,10,0x5f);
  if (*pcStack_a4 != '_') {
    uVar2 = 0x44;
    goto LAB_0c313b0c;
  }
  pcStack_a4 = pcStack_a4 + 1;
  uStack_28 = FUN_0c12c404(pcStack_a4,0,10);
  FUN_0c130ab8(auStack_a0,param_2,0x60);
  switch(param_3[2]) {
  case 1:
    if (uStack_38._4_4_ <= uVar3 && (uint)(uVar4 <= (uint)uStack_38) <= uStack_38._4_4_ - uVar3) {
      return 1;
    }
    goto code_r0x0c313a94;
  case 2:
    if (uVar3 < uStack_38._4_4_ || uStack_38._4_4_ - uVar3 < (uint)(uVar4 <= (uint)uStack_38)) {
      return 1;
    }
code_r0x0c313a94:
    *(longlong *)param_3 = uStack_38;
    func_0x0c4c8db0(param_3 + 4,auStack_a0,0x80);
    break;
  case 3:
    if (uVar3 < uStack_38._4_4_ || uStack_38._4_4_ - uVar3 < (uint)(uVar4 <= (uint)uStack_38)) {
      uVar3 = param_3[0x1f];
      if (uStack_38._4_4_ <= uVar3 &&
          (uint)(param_3[0x1e] <= (uint)uStack_38) <= uStack_38._4_4_ - uVar3) {
        func_0x0c4c8db0(param_3 + 4,auStack_a0,0x80,
                        (uStack_38._4_4_ - uVar3) - (uint)(param_3[0x1e] > (uint)uStack_38));
      }
    }
    break;
  case 4:
    if ((uStack_38._4_4_ < uVar3 || uVar3 - uStack_38._4_4_ < (uint)((uint)uStack_38 <= uVar4)) &&
       (uVar1 = (uint)((ulonglong)(uStack_30 + uStack_38) >> 0x20),
       uVar3 < uVar1 || uVar1 - uVar3 < (uint)(uVar4 <= (uint)(uStack_30 + uStack_38)))) {
      func_0x0c4c8db0(param_3 + 4,auStack_a0,0x80);
      return 0;
    }
    break;
  case 5:
    uVar3 = *param_3;
    *param_3 = uVar3 + 1;
    param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar3);
    break;
  default:
    FUN_0c130d20(3,0x2cb5b9d0,0x2cd00c84,0x81,param_3[2]);
    return 0xffffffea;
  }
  return 1;
}


