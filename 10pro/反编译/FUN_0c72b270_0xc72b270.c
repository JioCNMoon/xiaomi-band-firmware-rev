// FUN_0c72b270 @ 0xc72b270  (thumb)

undefined4
FUN_0c72b270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (iRam2013bd80 != 0) {
    FUN_0c780c98(iRam2013bd80);
    puVar2 = (undefined4 *)FUN_0c72ac14(0x18);
    FUN_0c72ac34(0x2013bd8c,puVar2);
    puVar2[1] = param_1;
    puVar2[2] = param_4;
    *puVar2 = param_7;
    *(char *)(puVar2 + 5) = (char)param_3;
    puVar2[3] = param_5;
    uVar3 = FUN_0c780da8(param_2);
    iVar1 = iRam2013bd80;
    puVar2[4] = uVar3;
    FUN_0c780ca8(iVar1);
    return puVar2[4];
  }
  FUN_0c72a0f0(0x2cc2b720,param_1,param_3,param_5);
  return 0;
}


