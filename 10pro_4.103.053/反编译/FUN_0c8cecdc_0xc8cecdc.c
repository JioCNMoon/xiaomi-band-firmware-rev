// FUN_0c8cecdc @ 0xc8cecdc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c8cecdc(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  if (unaff_r4 == 0) {
    if (param_1 == 0) {
      FUN_0ca4ef40(3,0,_FUN_0c8cedec,0x2cc66bd0);
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_0c8fd1b8(0x14);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,_FUN_0c8cede4,0x2cc66bd0);
      }
      else {
        *puVar3 = unaff_r5;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[1] = 0;
        puVar3[4] = 0;
        *(undefined1 *)((int)puVar3 + 9) = *(undefined1 *)(unaff_r6 + 1);
        *(byte *)((int)puVar3 + 10) =
             *(byte *)((int)puVar3 + 10) & 0xfe | (byte)*(undefined2 *)(unaff_r6 + 2) & 1;
        *(undefined2 *)(puVar3 + 3) = *(undefined2 *)(unaff_r6 + 4);
        *(undefined2 *)((int)puVar3 + 0xe) = *(undefined2 *)(unaff_r6 + 6);
      }
      FUN_0ca57f88();
    }
    return puVar3;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0);
  }
  else {
    iVar2 = FUN_0c8cce64();
    if (iVar2 != 0) {
      bVar1 = *(byte *)(iVar2 + 1);
      FUN_0ca57f88();
      return (undefined4 *)(uint)bVar1;
    }
    FUN_0ca4ef40(3,0,_FUN_0c8ced50,0x2cc66bd0);
  }
  return (undefined4 *)0xffffffff;
}


