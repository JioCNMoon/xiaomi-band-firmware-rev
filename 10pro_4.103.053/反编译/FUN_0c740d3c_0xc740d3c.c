// FUN_0c740d3c @ 0xc740d3c  (thumb)

void FUN_0c740d3c(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  int aiStack_30 [6];
  
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc);
  iVar5 = func_0x0c596998(param_1);
  if ((iVar5 != 7) || (iVar5 = func_0x0c597408(param_1), iVar5 == 0)) {
    return;
  }
  if (piRam200e02f0 != (int *)0x200e02f0) {
    iVar10 = 0;
    piVar7 = piRam200e02f0;
    piVar8 = (int *)*piRam200e02f0;
    do {
      if (*(char *)((int)piVar7 + 0x51) != '\0') {
        iVar10 = iVar10 + 1;
      }
      bVar11 = piVar8 != (int *)0x200e02f0;
      piVar7 = piVar8;
      piVar8 = (int *)*piVar8;
    } while (bVar11);
    if (9 < iVar10) {
      FUN_0c72cf30(puRam2010cc90 + 1);
      puVar2 = puRam2010cc90;
      uVar3 = FUN_0c89e6c8(*puRam2010cc90);
      puVar2[1] = uVar3;
      func_0x0c596cf0(uRam2010cc94,1);
      func_0x0c596cf0(puRam2010cc90[2],1);
      func_0x0c5964b8(puRam2010cc90[1],1);
      iVar5 = FUN_0c5f9170(puRam2010cc90[1],0x200e0248);
      aiStack_30[0] = 0;
      aiStack_30[1] = 0;
      aiStack_30[2] = 0;
      aiStack_30[3] = 0;
      aiStack_30[0] = FUN_0ca41974(uRam2cdc3e14);
      aiStack_30[1] = 0xc73ea65;
      uVar3 = FUN_0ca41974(0x2cc867cc);
      FUN_0c5f9294(iVar5,0,0x2cc4cdd0,uVar3,0,aiStack_30,1);
      uVar3 = *(undefined4 *)(iVar5 + 0x94);
      uVar4 = *(undefined4 *)(iVar5 + 0xb8);
      func_0x0c597290(uVar3,2,0,0x10);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,0x1f);
      FUN_0c5f9230(iVar5,0x2cc867e8,1,0x9b701a,0xff);
      *(undefined1 *)(puRam2010cc90 + 6) = 2;
      return;
    }
  }
  if (puRam2010cc90 != (undefined4 *)0x0) {
    uVar9 = (uint)*(byte *)(iVar5 + 0x51);
    uVar3 = FUN_0c347c5c(iVar5 + 9);
    uVar6 = (uint)*(byte *)(iVar5 + 0x50);
    iVar10 = iVar5 + 0xf;
    FUN_0ca4ef40(6,0,0x2cc8688c,0x2cc87ddc,0x2cdd94d4,uVar9,uVar3,iVar10,uVar6);
    if (*(char *)(puRam2010cc90 + 0xb) != '\0') {
      FUN_0ca4ef40(6,0,0x2cc868c0,0x2cc87ddc,0x2cdd94d4,uVar9,uVar3,iVar10,uVar6);
      return;
    }
    (**(code **)(puRam2010cc90[8] + 0x28))(aiStack_30,puRam2010cc90[8],0x16,0);
    (**(code **)(puRam2010cc90[8] + 0x24))(aiStack_30,puRam2010cc90[8],0x19,aiStack_30 + 2);
    puVar2 = puRam2010cc90;
    if (aiStack_30[0] == 0) {
      uVar4 = FUN_0c347c5c(aiStack_30 + 2);
      FUN_0ca4ef40(6,0,0x2cc868d8,0x2cc87ddc,0x2cdd94d4,uVar4,uVar3,iVar10,uVar6);
      piVar8 = (int *)*piRam200e02f0;
      piVar7 = piRam200e02f0;
      while (piVar1 = piVar8, piVar7 != (int *)0x200e02f0) {
        iVar10 = FUN_0ca4ed90((int)piVar7 + 9,aiStack_30 + 2,6);
        if (iVar10 == 0) {
          *(undefined1 *)(piVar7 + 2) = 4;
          *(undefined1 *)(iVar5 + 8) = 3;
          *(undefined1 *)(iVar5 + 0x50) = 1;
          FUN_0c8f7474(0x160004,0,0);
          (**(code **)(puRam2010cc90[8] + 0x28))(aiStack_30,puRam2010cc90[8],0x1e,aiStack_30 + 2);
          *(undefined1 *)(puRam2010cc90 + 0xb) = 1;
          return;
        }
        piVar8 = (int *)*piVar1;
        piVar7 = piVar1;
      }
      FUN_0ca4ef40(3,0,0x2cc868fc,0x2cc87ddc,0x2cdd94d4,uVar4);
    }
    else {
      *(undefined1 *)(iVar5 + 8) = 1;
      (**(code **)(puVar2[8] + 0x28))(aiStack_30,puVar2[8],0x1d,iVar5 + 9);
      *(undefined1 *)(puRam2010cc90 + 0xb) = 1;
      *(undefined1 *)(iVar5 + 0x50) = 1;
      FUN_0c8f7474(0x160004,0,0);
    }
  }
  return;
}


