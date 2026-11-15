// healthStepKiloMeter @ 0xc3b6500  (thumb)

void healthStepKiloMeter(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  bVar1 = *(byte *)(param_1 + 0x68);
  if ((bVar1 & 1) == 0) {
    iVar3 = func_0x0c1d78e8(param_3 * 0x2c);
    if (iVar3 != 0) {
      iVar5 = *(int *)(param_1 + 0x70);
      if (iVar5 != 0) {
        bVar2 = *(byte *)(iVar5 + 0x130);
        if ((bVar2 & 4) == 0) {
          func_0x0c1d8498(*(undefined4 *)(iVar5 + 0x13c));
          func_0x0c1d8498(*(undefined4 *)(*(int *)(param_1 + 0x70) + 300));
          func_0x0c1d8498(*(undefined4 *)(param_1 + 0x70));
          *(uint *)(param_1 + 0x70) = bVar2 & 4;
        }
        else {
          *(uint *)(iVar5 + 0x140) = bVar1 & 1;
        }
      }
      if (*(int *)(param_1 + 0x6c) != 0) {
        func_0x0c1c1c88(*(int *)(param_1 + 0x6c) + 0x134);
        func_0x0c1d8498(*(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x13c));
        func_0x0c1d8498(*(undefined4 *)(*(int *)(param_1 + 0x6c) + 300));
        func_0x0c1d8498(*(undefined4 *)(param_1 + 0x6c));
        *(undefined4 *)(param_1 + 0x6c) = 0;
      }
      *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfd;
      if (*(int *)(param_1 + 0x40) != 0) {
        func_0x0c3b3586(param_1);
      }
      *(int *)(param_1 + 0x40) = iVar3;
      *(short *)(param_1 + 0x3c) = (short)param_3;
      func_0x0c1ba740(iVar3,param_2,param_3 * 0x2c);
      uVar6 = 0;
      do {
        iVar5 = uVar6 * 0x2c;
        iVar3 = *(int *)(param_2 + iVar5);
        iVar7 = *(int *)(param_1 + 0x40);
        if (iVar3 != 0) {
          iVar3 = func_0x0c06756c();
        }
        uVar6 = uVar6 + 1;
        *(int *)(iVar7 + iVar5) = iVar3;
      } while ((uVar6 & 0xffff) < param_3);
      func_0x0c433524(param_1);
      return;
    }
    uVar4 = 0x2c74aaef;
  }
  else {
    uVar4 = 0x2c74b31f;
  }
  func_0x0c06b0e8(4,uVar4,0x2c6d86f2,0x2c74c9a2,param_4);
  return;
}


