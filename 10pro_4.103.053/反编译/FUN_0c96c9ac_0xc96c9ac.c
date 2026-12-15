// FUN_0c96c9ac @ 0xc96c9ac  (thumb)

void FUN_0c96c9ac(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  
  uVar1 = (undefined1)(param_2 >> 8);
  if (param_1 == 0) {
    puVar2 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
    (**(code **)*puVar2)(puVar2,1);
    FUN_0c96abcc(iRam2011b7a0);
    iVar3 = 0;
    do {
      uStack_30 = 0xf0;
      uStack_2c = 2;
      uStack_2b = uVar1;
      uStack_2a = (char)param_2;
      FUN_0c96ac04(iRam2011b7a0,&uStack_30,7);
      uStack_30 = CONCAT13(uStack_30._3_1_,0xf0);
      FUN_0c96ac04(iRam2011b7a0,&uStack_30,3);
      uStack_30 = CONCAT31(uStack_30._1_3_,0xf1);
      FUN_0c96ac04(iRam2011b7a0,&uStack_30,3);
      iVar3 = iVar3 + 1;
      if (((uStack_30._1_2_ & 0xff) << 8 | (uint)(uStack_30._1_2_ >> 8)) == param_2) {
        puVar2 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
        (**(code **)*puVar2)(puVar2,0);
        return;
      }
    } while (iVar3 != 5);
    puVar2 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
    (**(code **)*puVar2)(puVar2,0);
    FUN_0c96b58c(0x2ccedd98,0,param_2);
  }
  else {
    uStack_2c = 2;
    uStack_30 = CONCAT31((uint3)CONCAT11((char)param_1,(char)((uint)param_1 >> 8)),0xf0);
    puVar2 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
    uStack_2b = uVar1;
    uStack_2a = (char)param_2;
    (**(code **)*puVar2)(puVar2,1);
    FUN_0c96abcc(iRam2011b7a0);
    FUN_0c96ac04(iRam2011b7a0,&uStack_30,7);
    puVar2 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
    (**(code **)*puVar2)(puVar2,0);
  }
  return;
}


