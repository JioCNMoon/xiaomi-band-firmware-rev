// FUN_0c0bd22a @ 0xc0bd22a  (thumb)

void FUN_0c0bd22a(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  FUN_0c0bce44(param_1,param_3,param_3,param_4,param_4);
  FUN_0c0bce44(param_2 + 0x20,param_3 + 8);
  FUN_0c0bce44(param_1 + 0x100,param_3 + 0x10);
  iVar2 = param_1;
  puVar4 = param_2;
  iVar5 = param_1;
  do {
    iVar3 = iVar2 + -8;
    *puVar4 = *(undefined4 *)(iVar2 + 0x178);
    puVar4[1] = *(undefined4 *)(iVar2 + 0x17c);
    *(undefined4 *)(iVar5 + 0x80) = param_2[0x3e];
    puVar1 = param_2 + 0x3f;
    param_2 = param_2 + -2;
    *(undefined4 *)(iVar5 + 0x84) = *puVar1;
    puVar4[0x40] = *(undefined4 *)(iVar2 + 0x78);
    puVar4[0x41] = *(undefined4 *)(iVar2 + 0x7c);
    iVar2 = iVar3;
    puVar4 = puVar4 + 2;
    iVar5 = iVar5 + 8;
  } while (param_1 + -0x80 != iVar3);
  return;
}


