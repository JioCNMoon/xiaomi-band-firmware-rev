// FUN_0c1451e4 @ 0xc1451e4  (FUN_0c3a2658)

void FUN_0c1451e4(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  func_0x0c126a80(param_1 + 0x1c);
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  if ((puVar1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    if (puVar1 != param_2) {
      puVar3 = (undefined4 *)*puVar1;
      do {
        if (puVar3 == param_2) {
          if (*(int *)(param_1 + 0x30) != 0) {
            bVar4 = param_2 == *(undefined4 **)(param_1 + 0x34);
            if (bVar4) {
              uVar2 = 0;
            }
            else {
              uVar2 = *param_2;
            }
            if (bVar4) {
              *(undefined4 **)(param_1 + 0x34) = puVar1;
            }
            *puVar1 = uVar2;
            *param_2 = 0;
            puVar3 = (undefined4 *)*puVar1;
            goto joined_r0x0c14522c;
          }
        }
        else {
joined_r0x0c14522c:
          if (puVar3 == (undefined4 *)0x0) goto LAB_0c145242;
        }
        puVar1 = puVar3;
        puVar3 = (undefined4 *)*puVar3;
      } while( true );
    }
    *(undefined4 *)(param_1 + 0x30) = *param_2;
    if (*(undefined4 **)(param_1 + 0x34) == param_2) {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    else {
      *param_2 = 0;
    }
  }
LAB_0c145242:
  func_0x0c126ba0(param_1 + 0x1c);
  ssh(param_2);
  return;
}


