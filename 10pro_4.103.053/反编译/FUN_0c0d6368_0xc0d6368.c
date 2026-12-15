// FUN_0c0d6368 @ 0xc0d6368  (thumb)

void FUN_0c0d6368(uint *param_1,uint *param_2,undefined2 *param_3,uint *param_4,uint *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 != (uint *)0x0) {
    uVar3 = param_1[5];
    *param_2 = param_1[4];
    param_2[1] = uVar3;
    *param_3 = (short)param_1[6];
    uVar3 = param_1[1];
    *param_4 = *param_1;
    param_4[1] = uVar3;
    uVar3 = param_1[3];
    *param_5 = param_1[2];
    param_5[1] = uVar3;
    uVar5 = *param_2;
    uVar4 = param_2[1];
    uVar3 = param_4[1];
    if (uVar3 <= uVar4 && (uint)(uVar5 <= *param_4) <= uVar3 - uVar4) {
      uVar1 = func_0x0c0eec04(*param_4,uVar3,1000,0);
      uVar2 = func_0x0c0eec04(uVar5,uVar4,1000,0);
      func_0x0c0eeacc(4,0x200a7346,0x200a7455,(int)cRam2ce47c6c,0x200a7346,uVar2,uVar1);
      uVar4 = *param_4;
      uVar3 = param_4[1];
      *param_2 = uVar4 - 180000;
      param_2[1] = uVar3 - (uVar4 < 180000);
      *param_3 = 3;
    }
    while (param_1 = (uint *)param_1[7], param_1 != (uint *)0x0) {
      uVar3 = param_1[3];
      *param_5 = param_1[2];
      param_5[1] = uVar3;
    }
  }
  return;
}


