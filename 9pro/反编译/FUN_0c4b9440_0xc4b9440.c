//  @ 0xc4b9440  (thumb)

void FUN_0c4b9440(int param_1,int param_2,int param_3,float *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  bVar1 = *(byte *)(param_1 + 4);
  if (bVar1 < 0x12) {
    bVar3 = 0;
    bVar2 = bVar1;
  }
  else {
    bVar3 = bVar1;
    bVar2 = bVar1 - 1;
  }
  param_2 = param_3 * (uint)*(byte *)(param_1 + 5) + param_2;
  if (0x11 < bVar1) {
    bVar3 = bVar3 - 0x11;
  }
  fVar6 = (float)(longlong)
                 ((int)((1 << (uint)bVar2) - 1U & *(uint *)(*(int *)(param_1 + 8) + param_2 * 4)) >>
                 (uint)bVar3);
  *param_4 = fVar6;
  *(undefined1 *)(param_4 + 2) = *(undefined1 *)(*(int *)(param_1 + 0xc) + param_2);
  iVar4 = *(int *)(*(char *)(*(int *)(param_1 + 0x20) + param_2) * 4 + 0x2c7ae894);
  if ((iVar4 == 0) ||
     (iVar5 = *(int *)(*(int *)(param_1 + 0x18) + param_2 * 4) +
              *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4), iVar5 == 0)) {
    fVar6 = 0.0;
  }
  else {
    uVar7 = func_0x0c486028(fVar6);
    uVar7 = func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xcccccccd,0x3ffccccc);
    uVar7 = func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ee00000);
    uVar8 = func_0x0c486004(iVar4);
    uVar7 = func_0x0c48632c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                            (int)((ulonglong)uVar8 >> 0x20));
    uVar8 = func_0x0c486004(iVar5);
    uVar7 = func_0x0c48632c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                            (int)((ulonglong)uVar8 >> 0x20));
    func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x41cdcd65);
    fVar6 = (float)func_0x0c4866c8();
  }
  param_4[1] = fVar6;
  return;
}


