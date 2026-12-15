// FUN_0c8f1344 @ 0xc8f1344  (thumb)

void FUN_0c8f1344(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (cRam2011870c == '\0') {
    return;
  }
  puVar3 = puRam20118708 + 1;
  uVar5 = FUN_0c8fadf4();
  FUN_0ca4fa14(0);
  uVar1 = FUN_0ca46938(puVar3,0x100,0x2ccd2528,0x2ccd2540,uVar5,0x2ccd2540);
  FUN_0c8f07b4(*puRam20118708,puRam20118708 + 1,uVar1);
  puVar3 = puRam20118708;
  if ((puRam20118708[0xac] == 0) || ((int)puRam20118708[0xac] <= param_2)) {
    puRam20118708[0xac] = param_2;
    if (param_1 == 0) {
      return;
    }
  }
  else {
    if (param_1 == 0) {
      iVar2 = ps_record_2(1,0x2b8);
      if (iVar2 != 0) {
        func_0x0c595e30(iVar2,puVar3,0x2b8);
        FUN_0c8f12ec();
        iVar4 = 0;
        puVar3 = puRam20118708;
        if (cRam2011870c != '\0') {
          do {
            if ((code *)puVar3[iVar4 + 0x81] != (code *)0x0) {
              (*(code *)puVar3[iVar4 + 0x81])();
              puVar3 = puRam20118708;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 != 0x1e);
        }
        *(int *)(iVar2 + 0x27c) = puVar3[0x9f] - *(int *)(iVar2 + 0x27c);
        *(int *)(iVar2 + 0x280) = puVar3[0xa0] - *(int *)(iVar2 + 0x280);
        *(int *)(iVar2 + 0x284) = puVar3[0xa1] - *(int *)(iVar2 + 0x284);
        *(int *)(iVar2 + 0x288) = puVar3[0xa2] - *(int *)(iVar2 + 0x288);
        *(int *)(iVar2 + 0x294) = puVar3[0xa5] - *(int *)(iVar2 + 0x294);
        iVar4 = puVar3[0xaa];
        *(int *)(iVar2 + 0x29c) = puVar3[0xa7] - *(int *)(iVar2 + 0x29c);
        *(int *)(iVar2 + 0x2a8) = iVar4 - *(int *)(iVar2 + 0x2a8);
        FUN_0c8f0e24(iVar2);
        puVar3 = puRam20118708 + 1;
        uVar5 = FUN_0c8fadf4();
        FUN_0ca4fa14(0);
        uVar1 = FUN_0ca46938(puVar3,0x100,0x2ccd2584,0x2ccd259c,uVar5,0x2ccd259c);
        FUN_0c8f07b4(*puRam20118708,puRam20118708 + 1,uVar1);
        if (cRam2011870c != '\0') {
          FUN_0c8f0bc8(*puRam20118708,0);
        }
        FUN_0ca57f88(iVar2);
        puRam20118708[0xac] = param_2;
        return;
      }
      FUN_0ca4ef40(3,0,0x2ccd254c,0x2ccd2460,0x2ce03564);
      puRam20118708[0xac] = param_2;
      return;
    }
    puRam20118708[0xac] = param_2;
  }
  *(undefined1 *)(puVar3 + 0xad) = 1;
  return;
}


