// FUN_0c351264 @ 0xc351264  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c35d2de) */

int FUN_0c351264(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [3];
  undefined1 auStack_21 [5];
  
  iVar2 = param_1;
  if (iRam20101c5c != 0) {
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    uStack_28 = 0;
    auStack_24 = (undefined1  [3])((uint3)auStack_24 & 0xff0000);
    FUN_0c347c04(param_1,&uStack_34);
    iVar2 = FUN_0c367338(6);
    if (iVar2 != 0) {
      iVar2 = FUN_0ca4ef40(6,0,0x2cbfaf2c,&uStack_34,param_2,param_3,param_4);
    }
  }
  if (param_2 == 0) {
    puVar5 = (undefined4 *)0x20101f8e;
    while (iVar2 = FUN_0c347bf4(puVar5,param_1), iVar2 != 0) {
      puVar5 = (undefined4 *)((int)puVar5 + 10);
      if (puVar5 == (undefined4 *)0x20101fb6) {
        return 0x32;
      }
    }
    puVar3 = (undefined1 *)FUN_0ca57fd4(8);
    if (puVar3 == (undefined1 *)0x0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfe248);
      }
      iVar2 = 1;
    }
    else {
      uVar4 = *puVar5;
      uVar1 = *(undefined2 *)(puVar5 + 1);
      uStack_28 = *(undefined4 *)((int)puVar5 + 6);
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = uVar4;
      *(undefined2 *)(puVar3 + 5) = uVar1;
      iVar2 = FUN_0c359ea4();
      if (iVar2 == 0) {
        iVar2 = FUN_0c367338(7);
        if (iVar2 != 0) {
          FUN_0ca4ef40(7,0,0x2cbfe268,0);
        }
        FUN_0ca57f88(puVar3);
        return 6;
      }
      iVar2 = FUN_0c35f4c8(0,auStack_24[0],auStack_24._1_2_,iStack_2c - 3U & 0xff,auStack_21,
                           &UNK_0c35d25d,puVar3);
    }
    return iVar2;
  }
  return iVar2;
}


