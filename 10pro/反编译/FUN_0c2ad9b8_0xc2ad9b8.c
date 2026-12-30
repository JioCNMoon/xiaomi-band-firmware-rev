// FUN_0c2ad9b8 @ 0xc2ad9b8  (thumb)

void FUN_0c2ad9b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar2 = *(int *)(param_1 + 0x58);
    iVar4 = param_1 + 0x58;
    piVar3 = (int *)(param_1 + 0x68);
  }
  else {
    iVar2 = *(int *)(param_1 + 0xb4);
    iVar4 = param_1 + 0xb4;
    piVar3 = (int *)(param_1 + 0xc4);
  }
  if (iVar2 == 0) {
    FUN_0c2ac51c(param_1,iVar4,0x2ccfccac,0x2ccfcca0,param_4);
    iVar2 = *piVar3;
  }
  else {
    iVar2 = *piVar3;
  }
  if (iVar2 == 0) {
    FUN_0c2ac51c(param_1,piVar3,0x2ccfcc8c,0x2ccfcbe8,param_4);
    iVar2 = *(int *)(iVar4 + 4);
  }
  else {
    iVar2 = *(int *)(iVar4 + 4);
  }
  if (iVar2 == 0) {
    FUN_0c2ac51c(param_1,iVar4 + 4,0x2ccfcbd4,0x2ccfcbc8,param_4);
    iVar4 = piVar3[1];
  }
  else {
    iVar4 = piVar3[1];
  }
  if (iVar4 == 0) {
    FUN_0c2ac51c(param_1,piVar3 + 1,0x2ccfcbb4,0x2ccfcb10,param_4);
  }
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0xe8);
  *(undefined4 **)(param_1 + 0x1bc) = puVar1;
  *puVar1 = &UNK_0c36cae9;
  puVar1[1] = &UNK_0c36d041;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  return;
}


