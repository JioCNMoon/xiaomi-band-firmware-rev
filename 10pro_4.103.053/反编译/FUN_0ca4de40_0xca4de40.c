// FUN_0ca4de40 @ 0xca4de40  (thumb)

undefined4 FUN_0ca4de40(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  iVar3 = 0;
  iVar2 = (int)*(short *)(param_1 + 0xc);
  uVar5 = FUN_0ca9dcb8(*param_1,param_1[1]);
  if (iVar3 < (int)(uint)(iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1[6] + 0x14) + 0xc))
                      (param_1[6],param_1[0x26],(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),1);
  }
  pcVar4 = *(code **)(*(int *)(param_1[6] + 0x14) + 0x14);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(param_1[6],0x50d,0);
  }
  return uVar1;
}


