// FUN_0c350d44 @ 0xc350d44  (thumb)

undefined4
FUN_0c350d44(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,int *param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  FUN_0c2799f4(0x200d3428);
  piVar5 = (int *)iRam200d3444;
  do {
    if (piVar5 == (int *)0x200d3444) {
      FUN_0c279a10(0x200d3428);
      FUN_0c2799f4(0x200d3428);
      if (iRam20101c54 == 0) {
        iRam20101c54 = FUN_0c351048(10);
      }
      iVar2 = iRam20101c54;
      puVar3 = (undefined4 *)FUN_0ca57fd4(0x70);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0c279a10(0x200d3428);
        uVar4 = 3;
      }
      else {
        puVar3[2] = param_5;
        puVar3[3] = param_6;
        iVar2 = FUN_0c351098(iVar2);
        if (iVar2 < 0) {
          FUN_0ca57f88(puVar3);
          FUN_0c279a10(0x200d3428);
          uVar4 = 0x33;
        }
        else {
          *param_7 = iVar2;
          puVar3[4] = iVar2;
          puVar3[6] = param_1;
          puVar3[7] = param_2;
          *(undefined1 *)(puVar3 + 8) = param_3;
          FUN_0ca46938((int)puVar3 + 0x21,0x40,0x2cbe8de4,param_4);
          *puVar3 = 0x200d3444;
          puVar3[1] = puRam200d3448;
          *puRam200d3448 = puVar3;
          puRam200d3448 = puVar3;
          FUN_0c279a10(0x200d3428);
          uVar4 = 0;
        }
      }
      return uVar4;
    }
    if (piVar5[3] == 0) {
      uVar1 = func_0x0c5975d8(param_4);
      if (0x3f < uVar1) {
        uVar1 = 0x40;
      }
      iVar2 = FUN_0ca4eea8((int)piVar5 + 0x21,param_4,uVar1);
      if ((iVar2 == 0) && (param_5 == piVar5[2])) {
        FUN_0c279a10(0x200d3428);
        return 1;
      }
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}


