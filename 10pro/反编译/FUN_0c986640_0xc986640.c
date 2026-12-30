// FUN_0c986640 @ 0xc986640  (thumb)

void FUN_0c986640(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r7;
  int in_r12;
  
  if (param_4 != param_3) {
    *unaff_r7 = param_4;
  }
  iVar2 = *(int *)(unaff_r4 + 4);
  iVar1 = *(int *)(unaff_r4 + 8);
  if (iVar2 == 0x7fff) {
    iVar2 = 0xff;
  }
  unaff_r7[1] = iVar2;
  if (iVar1 == 0x7fff) {
    iVar1 = 0xcc;
  }
  if (param_2 == 0x7fff) {
    param_2 = 0x100;
  }
  iVar2 = *(int *)(unaff_r4 + 0x14);
  if (in_r12 != 0x7fff) {
    unaff_r7[4] = in_r12;
  }
  if (iVar2 != 0x7fff) {
    unaff_r7[5] = iVar2;
  }
  iVar2 = *(int *)(unaff_r4 + 0x18);
  unaff_r7[2] = iVar1;
  unaff_r7[3] = param_2;
  if (iVar2 != 0x7fff) {
    unaff_r7[6] = iVar2;
  }
  if (*(int *)(unaff_r4 + 0x1c) != 0x7fff) {
    unaff_r7[7] = *(int *)(unaff_r4 + 0x1c);
  }
  iVar2 = *(int *)(unaff_r4 + 0x2c);
  iVar1 = *(int *)(unaff_r4 + 0x30);
  if (iVar2 == 0x7fff) {
    iVar2 = 200;
  }
  iVar3 = *(int *)(unaff_r4 + 0x34);
  unaff_r7[0xb] = iVar2;
  if (iVar1 != 0x7fff) {
    unaff_r7[0xc] = iVar1;
  }
  iVar1 = *(int *)(unaff_r4 + 0x28);
  unaff_r7[9] = *(int *)(unaff_r4 + 0x24);
  unaff_r7[10] = iVar1;
  if (iVar3 != 0) {
    unaff_r7[0xd] = iVar3;
  }
  FUN_0c986d20();
  return;
}


