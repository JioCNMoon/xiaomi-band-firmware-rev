// FUN_0c30af38 @ 0xc30af38  (thumb)

void FUN_0c30af38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_0c309a9c(param_1,iVar4,0x2cd9dc94,0x2cd9dc88,param_4);
    iVar2 = *piVar3;
  }
  else {
    iVar2 = *piVar3;
  }
  if (iVar2 == 0) {
    FUN_0c309a9c(param_1,piVar3,0x2cd9dc74,0x2cd9dbd0,param_4);
    iVar2 = *(int *)(iVar4 + 4);
  }
  else {
    iVar2 = *(int *)(iVar4 + 4);
  }
  if (iVar2 == 0) {
    FUN_0c309a9c(param_1,iVar4 + 4,0x2cd9dbbc,0x2cd9dbb0,param_4);
    iVar4 = piVar3[1];
  }
  else {
    iVar4 = piVar3[1];
  }
  if (iVar4 == 0) {
    FUN_0c309a9c(param_1,piVar3 + 1,0x2cd9db9c,0x2cd9daf8,param_4);
  }
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0xe8);
  *(undefined4 **)(param_1 + 0x1bc) = puVar1;
  *puVar1 = 0xc30a069;
  puVar1[1] = 0xc30a5c1;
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


