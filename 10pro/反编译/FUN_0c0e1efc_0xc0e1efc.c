// FUN_0c0e1efc @ 0xc0e1efc  (thumb)

int FUN_0c0e1efc(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iStack_1c;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iStack_1c = param_2;
  iVar2 = lv_cache_entry_dec_ref(iVar3 + 0x2c);
  if (-1 < iVar2) {
    if (param_3 == 0) {
      if (*(int *)(iStack_1c + 0x14) != 0) {
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iStack_1c + 0x14) = 0;
      }
    }
    else if (*(int *)(iVar3 + 0x1c) == 0) {
      *(int *)(iVar3 + 0x1c) = iStack_1c;
      *(int **)(iStack_1c + 0x14) = (int *)(iVar3 + 0x1c);
      bVar1 = FUN_0c1263a0(iVar3);
      FUN_0c110b44(&iStack_1c,1,bVar1 ^ 1);
    }
    else {
      iVar2 = -0x10;
    }
    FUN_0c12697c(iVar3 + 0x2c);
  }
  return iVar2;
}


