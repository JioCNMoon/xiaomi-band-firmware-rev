// FUN_0cb68e60 @ 0xcb68e60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb6bd94) */
/* WARNING: Removing unreachable block (ram,0x0cb6bd98) */
/* WARNING: Removing unreachable block (ram,0x0cb6bd9c) */
/* WARNING: Removing unreachable block (ram,0x0cb6be66) */
/* WARNING: Removing unreachable block (ram,0x0cb6bcc8) */
/* WARNING: Removing unreachable block (ram,0x0cb6bcd2) */
/* WARNING: Removing unreachable block (ram,0x0cb6bcd8) */
/* WARNING: Removing unreachable block (ram,0x0cb6bcdc) */
/* WARNING: Removing unreachable block (ram,0x0cb6bce2) */
/* WARNING: Removing unreachable block (ram,0x0cb6bce8) */
/* WARNING: Removing unreachable block (ram,0x0cb6bcee) */
/* WARNING: Removing unreachable block (ram,0x0cb6be00) */
/* WARNING: Removing unreachable block (ram,0x0cb6be04) */
/* WARNING: Removing unreachable block (ram,0x0cb6bcfc) */
/* WARNING: Removing unreachable block (ram,0x0cb6be78) */
/* WARNING: Removing unreachable block (ram,0x0cb6be8a) */
/* WARNING: Removing unreachable block (ram,0x0cb6be86) */
/* WARNING: Removing unreachable block (ram,0x0cb6bd18) */
/* WARNING: Removing unreachable block (ram,0x0cb6bd2a) */
/* WARNING: Removing unreachable block (ram,0x0cb6bd2c) */

int FUN_0cb68e60(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = FUN_0cb735e0(param_2 + 1,0,6);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca4ed90(param_2 + 1,param_1 + 0x74,6);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x7a) = 0;
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 1);
      *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(param_2 + 5);
      if ((*(uint *)(param_1 + 0x8c) & 0x1000000) == 0) {
        *(undefined1 *)(param_1 + 0x6a) = 0;
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 1);
        *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(param_2 + 5);
      }
    }
  }
  else {
    iVar1 = FUN_0cb735e0(param_1 + 100,0,6);
    if (iVar1 != 0) {
      *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffffffdf;
      FUN_0cb60338(param_1 + 0xc);
      uVar4 = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
      if ((*(uint *)(param_1 + 0x8c) & 0x20) != 0) {
        *(uint *)(param_1 + 0x8c) = uVar4;
        return 1;
      }
      *(uint *)(param_1 + 0x8c) = uVar4 | 0x20;
      puVar2 = (undefined4 *)FUN_0cbb5f3c(6);
      iVar1 = FUN_0cb735e0(param_1 + 100,0,6);
      if (iVar1 == 0) {
        *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) | 0xc0;
        *puVar2 = *(undefined4 *)(param_1 + 100);
        *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 0x68);
        *(undefined1 *)(param_1 + 0x6a) = 1;
      }
      else {
        FUN_0cb60154(puVar2,6);
        *(byte *)((int)puVar2 + 5) = *(byte *)((int)puVar2 + 5) | 0xc0;
        *(undefined4 *)(param_1 + 100) = *puVar2;
        *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(puVar2 + 1);
        *(undefined1 *)(param_1 + 0x6a) = 1;
      }
      FUN_0cb6bbb4(param_1);
      uVar3 = FUN_0cb62bdc(puVar2,0,0x8a7e005);
      FUN_0cb62c20(param_1,uVar3);
      return 1;
    }
  }
  return iVar1;
}


