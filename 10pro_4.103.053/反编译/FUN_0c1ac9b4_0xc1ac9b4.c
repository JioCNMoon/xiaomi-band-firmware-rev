// FUN_0c1ac9b4 @ 0xc1ac9b4  (thumb)

void FUN_0c1ac9b4(int param_1,undefined4 param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  uVar5 = *param_3 * param_5;
  uVar2 = param_4 * param_5;
  iVar1 = (*(code *)*puVar4)(puVar4[1],param_2,uVar5,uVar2);
  if (iVar1 == 0) {
    if (uVar2 != 0) {
      if (uVar5 < uVar2) {
        puVar3 = *(undefined4 **)(param_1 + 0x10);
        if ((*(byte *)(puVar3 + 0x10) & 0xf) == 0) {
          FUN_0c1aad10(param_1,1);
          iVar1 = (*(code *)*puVar3)(puVar3[1],param_2,uVar5,uVar2);
          if (iVar1 != 0) {
            iVar1 = (uVar2 + puVar4[3]) - uVar5;
            goto LAB_0c1ac9ea;
          }
        }
      }
      FUN_0c1a6450(param_1,4);
    }
    iVar1 = puVar4[3] - uVar5;
  }
  else {
    iVar1 = (puVar4[3] + uVar2) - uVar5;
  }
LAB_0c1ac9ea:
  puVar4[3] = iVar1;
  *param_3 = param_4;
  return;
}


