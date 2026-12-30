// FUN_0c2f6f7c @ 0xc2f6f7c  (thumb)

void FUN_0c2f6f7c(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = *param_1;
  if ((*(char *)(iVar2 + 0x2d) == '\x02') && (*(int *)(iVar2 + 0x14) << 3 < 0)) {
    uStack_18 = *(undefined4 *)(iVar2 + 0x20);
    iVar2 = param_1[2];
    uStack_14 = *(undefined4 *)(param_2 + 4);
    if (0x17 < *(uint *)(iVar2 + 0x14)) {
      puVar1 = *(undefined4 **)(iVar2 + 0x10);
      puVar1[1] = 0;
      puVar1[2] = 0x1c;
      *puVar1 = 0x18;
      uStack_1c = param_3;
      func_0x0c4349f0(puVar1 + 3,&uStack_1c,0xc);
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 0x18;
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -0x18;
    }
  }
  return;
}


