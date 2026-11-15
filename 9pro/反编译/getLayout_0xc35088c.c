// getLayout @ 0xc35088c  (thumb)

void getLayout(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_34 [8];
  byte *pbStack_2c;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(4,0x2c684359,0x2c7075f1,0x2c7402cd);
  }
  else {
    pbVar4 = *(byte **)(param_1 + 0x30);
    pbVar6 = *(byte **)(param_1 + 0x2c);
    for (pbVar3 = pbVar6; pbVar4 != pbVar3; pbVar3 = pbVar3 + 0xc) {
      if (((*pbVar3 == param_2) && (param_3 == *(int *)(pbVar3 + 4))) &&
         (param_4 == *(int *)(pbVar3 + 8))) {
        func_0x0c06b0e8(4,0x2c707617,0x2c707609,0x2c707605,param_2);
        return;
      }
    }
    if (pbVar4 < *(byte **)(param_1 + 0x34)) {
      if (pbVar4 != (byte *)0x0) {
        *(int *)(pbVar4 + 4) = param_3;
        *(int *)(pbVar4 + 8) = param_4;
        *pbVar4 = (byte)param_2;
      }
      *(byte **)(param_1 + 0x30) = pbVar4 + 0xc;
    }
    else {
      iVar7 = -0x55555555;
      uVar8 = CONCAT44(0x15555555,*(byte **)(param_1 + 0x34));
      uVar5 = ((int)pbVar4 - (int)pbVar6 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar5) {
        iVar7 = 0xc350917;
        uVar8 = func_0x0c064b80();
      }
      uVar1 = (int)uVar8 - (int)pbVar6;
      uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
      if ((uVar1 < 0x7fffffed) && (uVar2 = iVar7 * ((int)uVar1 >> 2) * 2, uVar2 < uVar5)) {
        uVar2 = uVar5;
      }
      func_0x0c187e34(auStack_34,uVar2);
      if (pbStack_2c != (byte *)0x0) {
        *(int *)(pbStack_2c + 4) = param_3;
        *(int *)(pbStack_2c + 8) = param_4;
        *pbStack_2c = (byte)param_2;
      }
      pbStack_2c = pbStack_2c + 0xc;
      func_0x0c187582(param_1 + 0x2c,auStack_34);
      columnSpan(auStack_34);
    }
  }
  return;
}


