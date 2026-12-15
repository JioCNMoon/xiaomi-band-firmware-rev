// sc7061_getreg8 @ 0xc96c5f1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_getreg8(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    func_0x0ca3dfe4(_DAT_0c96c6dc,0x41b,0);
  }
  else if (*(char *)(*(int *)(param_1 + 0x28) + 10) == '\0') {
    func_0x0ca46c20(param_3,_DAT_0c96c6cc,param_1 + 0x88,param_1 + 0x8c,param_1 + 0x90,
                    param_1 + 0x94);
    fVar3 = (*(float *)(param_1 + 0x94) * fRam0c96c6d0) / fRam0c96c6d4;
    fVar1 = (*(float *)(param_1 + 0x8c) * fRam0c96c6d0) / fRam0c96c6d4;
    fVar2 = (*(float *)(param_1 + 0x90) * fRam0c96c6d0) / fRam0c96c6d4;
    *(float *)(param_1 + 0x88) = (*(float *)(param_1 + 0x88) * fRam0c96c6d0) / fRam0c96c6d4;
    *(float *)(param_1 + 0x8c) = fVar1;
    *(float *)(param_1 + 0x90) = fVar2;
    *(float *)(param_1 + 0x94) = fVar3;
    func_0x0c9720e8(param_1);
    uVar4 = func_0x0ca9d35c(*(undefined4 *)(param_1 + 0x88));
    uVar5 = func_0x0ca9d35c(*(undefined4 *)(param_1 + 0x94));
    uVar6 = func_0x0ca9d35c(*(undefined4 *)(param_1 + 0x90));
    uVar7 = func_0x0ca9d35c(*(undefined4 *)(param_1 + 0x8c));
    func_0x0c96b58c(_DAT_0c96c6d8,(int)((ulonglong)uVar7 >> 0x20),(int)uVar4,
                    (int)((ulonglong)uVar4 >> 0x20),uVar7,uVar6,uVar5);
    return 0;
  }
  return 0xffffffea;
}


