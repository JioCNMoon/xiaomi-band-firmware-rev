// FUN_0cadcd24 @ 0xcadcd24  (thumb)

undefined8
FUN_0cadcd24(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_2;
  uVar1 = param_1;
  if (param_2 <= param_4 && (uint)(param_3 <= param_1) <= param_2 - param_4) {
    uVar3 = param_4;
    uVar1 = param_3;
  }
  uVar4 = param_2;
  uVar2 = param_1;
  if (param_4 <= param_2 && (uint)(param_1 <= param_3) <= param_4 - param_2) {
    uVar4 = param_4;
    uVar2 = param_3;
  }
  uVar3 = (uVar3 - uVar4) - (uint)(uVar1 < uVar2);
  return CONCAT44((param_4 - param_2) - (uint)(param_1 > param_3),
                  (uint)(uVar3 <= param_6 && (uint)(param_5 <= uVar1 - uVar2) <= uVar3 - param_6));
}


