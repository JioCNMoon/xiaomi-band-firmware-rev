// FUN_0c8ced54 @ 0xc8ced54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c8ced54(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff324);
  }
  else {
    iVar1 = FUN_0c8cce64();
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0c8fd1b8(0x14);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,_FUN_0c8cede4,0x2cc66bd0,0x2cdff324);
      }
      else {
        *puVar2 = param_3;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[1] = 0;
        puVar2[4] = 0;
        *(undefined1 *)((int)puVar2 + 9) = *(undefined1 *)(iVar1 + 1);
        *(byte *)((int)puVar2 + 10) =
             *(byte *)((int)puVar2 + 10) & 0xfe | (byte)*(undefined2 *)(iVar1 + 2) & 1;
        *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(iVar1 + 4);
        *(undefined2 *)((int)puVar2 + 0xe) = *(undefined2 *)(iVar1 + 6);
      }
      FUN_0ca57f88(iVar1);
      return puVar2;
    }
    FUN_0ca4ef40(3,0,_FUN_0c8cedec,0x2cc66bd0,0x2cdff324);
  }
  return (undefined4 *)0x0;
}


