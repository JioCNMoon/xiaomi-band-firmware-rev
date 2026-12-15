// FUN_0c349c90 @ 0xc349c90  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c35b8ec) */
/* WARNING: Removing unreachable block (ram,0x0c35b8f0) */
/* WARNING: Removing unreachable block (ram,0x0c35b950) */
/* WARNING: Removing unreachable block (ram,0x0c35b95c) */
/* WARNING: Removing unreachable block (ram,0x0c35b958) */
/* WARNING: Removing unreachable block (ram,0x0c35b922) */
/* WARNING: Removing unreachable block (ram,0x0c35b976) */
/* WARNING: Removing unreachable block (ram,0x0c35b9c4) */
/* WARNING: Removing unreachable block (ram,0x0c35b97e) */
/* WARNING: Removing unreachable block (ram,0x0c35b926) */
/* WARNING: Removing unreachable block (ram,0x0c35d2de) */

undefined4 FUN_0c349c90(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  char cStack_2c;
  undefined1 uStack_24;
  undefined2 uStack_23;
  undefined1 uStack_21;
  
  if (param_3 < 0xf3) {
    if (param_3 < 0xf1) {
      if (param_3 != 0) {
        return 6;
      }
      puVar5 = (undefined4 *)0x20101f8e;
      while (iVar3 = FUN_0c347bf4(puVar5,param_2), iVar3 != 0) {
        puVar5 = (undefined4 *)((int)puVar5 + 10);
        if (puVar5 == (undefined4 *)0x20101fb6) {
          return 0x32;
        }
      }
      puVar2 = (undefined1 *)FUN_0ca57fd4(8);
      if (puVar2 == (undefined1 *)0x0) {
        iVar3 = FUN_0c367338(3);
        if (iVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfe248);
        }
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar5;
        uVar1 = *(undefined2 *)(puVar5 + 1);
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 1) = uVar4;
        *(undefined2 *)(puVar2 + 5) = uVar1;
        iVar3 = FUN_0c359ea4();
        if (iVar3 == 0) {
          iVar3 = FUN_0c367338(7);
          if (iVar3 != 0) {
            FUN_0ca4ef40(7,0,0x2cbfe268,0);
          }
          FUN_0ca57f88(puVar2);
          return 6;
        }
        uVar4 = FUN_0c35f4c8(0,uStack_24,uStack_23,cStack_2c + -3,&uStack_21,&UNK_0c35d25d,puVar2);
      }
      return uVar4;
    }
  }
  else if (param_3 != 0xf5) {
    return 6;
  }
  puVar5 = puRam20101e28;
  puVar6 = (undefined4 *)*puRam20101e28;
  if (puRam20101e28 != (undefined4 *)0x20101e28) {
    do {
      iVar3 = FUN_0c347bf4(puVar5 + 2,param_2);
      if (iVar3 == 0) {
        *(undefined4 *)((int)puVar5 + 0x1a) = 0;
        *(undefined4 *)((int)puVar5 + 0x1e) = 0;
        *(undefined2 *)((int)puVar5 + 0x22) = 0;
        *(undefined2 *)(puVar5 + 9) = 0;
        if (*(char *)((int)puVar5 + 0xe) == '\0') {
          *(undefined1 *)((int)puVar5 + 0x26) = 0;
        }
        else {
          *(undefined1 *)((int)puVar5 + 0x26) = 1;
          FUN_0c359f1c(param_2);
        }
        return 0;
      }
      bVar7 = puVar6 != (undefined4 *)0x20101e28;
      puVar5 = puVar6;
      puVar6 = (undefined4 *)*puVar6;
    } while (bVar7);
  }
  iVar3 = FUN_0c367338(3);
  if (iVar3 != 0) {
    FUN_0c347c5c(param_2);
    FUN_0ca4ef40(3,0,0x2cbfd6c0,0x2cda0144);
  }
  return 1;
}


