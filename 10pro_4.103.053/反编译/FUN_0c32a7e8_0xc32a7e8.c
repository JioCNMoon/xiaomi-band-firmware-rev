// FUN_0c32a7e8 @ 0xc32a7e8  (thumb)

undefined4 FUN_0c32a7e8(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = param_1[4];
    puVar4 = (undefined4 *)*param_1;
    *puVar1 = param_2;
    param_1[4] = iVar3 + 1;
    if (puVar4 == (undefined4 *)0x0) {
      *param_1 = (int)puVar1;
      param_1[1] = (int)puVar1;
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
    else if (param_1[3] == 1) {
      puVar1[1] = puVar4;
      puVar1[2] = 0;
      puVar4[2] = puVar1;
      *param_1 = (int)puVar1;
    }
    else {
      if (param_1[3] == 2) {
        iVar3 = param_1[1];
        puVar1[1] = 0;
        puVar1[2] = iVar3;
        if (iVar3 != 0) {
          *(undefined4 **)(iVar3 + 4) = puVar1;
        }
      }
      else {
        do {
          iVar3 = (*(code *)param_1[2])(param_2,*puVar4);
          if (iVar3 < 0) {
            if ((undefined4 *)*param_1 != puVar4) {
              *(undefined4 **)(puVar4[2] + 4) = puVar1;
              puVar1[2] = puVar4[2];
              puVar4[2] = puVar1;
              puVar1[1] = puVar4;
              return 0;
            }
            *param_1 = (int)puVar1;
            puVar1[2] = 0;
            puVar4[2] = puVar1;
            puVar1[1] = puVar4;
            goto LAB_0c32a84c;
          }
          puVar4 = (undefined4 *)puVar4[1];
        } while (puVar4 != (undefined4 *)0x0);
        *(undefined4 **)(param_1[1] + 4) = puVar1;
        iVar3 = param_1[1];
        puVar1[1] = 0;
        puVar1[2] = iVar3;
      }
      param_1[1] = (int)puVar1;
    }
LAB_0c32a84c:
    uVar2 = 0;
  }
  return uVar2;
}


