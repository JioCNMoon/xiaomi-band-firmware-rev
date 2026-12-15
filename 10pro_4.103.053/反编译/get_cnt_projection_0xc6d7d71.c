// get_cnt_projection @ 0xc6d7d71  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_cnt_projection(int param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uStack_4c;
  int iStack_48;
  undefined1 uStack_44;
  uint uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 *puStack_30;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (((iVar2 != 0) && (*(char *)(iVar2 + 0x14) != '\0')) &&
     (iStack_48 = func_0x0c595db0(param_2), iStack_48 != 0)) {
    (**(code **)(*(int *)(iVar2 + 8) + 0x28))();
    puVar1 = *(ushort **)(iVar2 + 0x10);
    if ((puVar1 != (ushort *)0x0) && (*puVar1 != 0)) {
      uStack_4c = *(undefined4 *)(puVar1 + 2);
      uStack_44 = 1;
      uStack_40 = (uint)*puVar1;
      func_0x0c596e18(auStack_3c,0,0x2c);
      puStack_30 = &uStack_4c;
      uStack_38 = _LAB_0c6d7dd4;
      (**(code **)(_LAB_0c6d7dd8 + 4))(auStack_3c);
      return;
    }
  }
  return;
}


