// FUN_0c487698 @ 0xc487698  (thumb)

void FUN_0c487698(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_0c4872e8(iVar3,1);
  uVar4 = CONCAT44(uRam20111840._4_4_,(undefined4)uRam20111840);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb8e960,0x2cba699c,0x2cd23d3c);
    uVar2 = func_0x0c4c81e0(param_2,0);
    chartDataSetsParse();
    func_0x0c4c8628(uVar2,0x150,0x1e0);
    *(undefined1 *)(iVar3 + 0x3c) = 1;
    *(undefined4 *)(iVar3 + 0x2c) = uVar2;
    *(undefined1 *)(iVar3 + 0x39) = 1;
    FUN_0c130d20(6,0x2cba7044,0x2cba699c,0x2cd23d3c,*(undefined4 *)(iVar3 + 4),
                 *(undefined4 *)(iVar3 + 0x10));
    uVar2 = FUN_0c48a950((undefined4 *)(iVar3 + 4),uVar2,param_3);
    *(undefined4 *)(iVar3 + 0x30) = uVar2;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    iRam2011184c = iVar3;
    uVar4 = FUN_0c131664(0);
    if (*(char *)(iVar3 + 0x1e) != '\0') {
      uRam20111840 = uVar4;
      FUN_0c223994(uRam20125700,iVar3 + 0x40);
      return;
    }
  }
  uRam20111840._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uRam20111840._0_4_ = (undefined4)uVar4;
  return;
}


