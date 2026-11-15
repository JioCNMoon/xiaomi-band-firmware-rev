// outline_opa @ 0xc3b479e  (thumb)

int outline_opa(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  
  func_0x0c1bc880();
  sVar1 = *(short *)(param_1 + 0x18);
  sVar2 = *(short *)(param_1 + 0x14);
  sVar3 = *(short *)(param_1 + 0x1a);
  sVar4 = *(short *)(param_1 + 0x16);
  iVar6 = func_0x0c474806(*(undefined4 *)(param_1 + 8));
  sVar5 = (short)(iVar6 << 1);
  if (param_2 == 4) {
    uVar7 = 0xf;
  }
  else {
    uVar7 = 5;
  }
  iVar6 = func_0x0c1c13f8(uVar7);
  return (int)(short)(((sVar1 + 1) - sVar2) + sVar5) * (int)(short)(sVar5 + ((sVar3 + 1) - sVar4)) *
         (iVar6 + 7 >> 3);
}


