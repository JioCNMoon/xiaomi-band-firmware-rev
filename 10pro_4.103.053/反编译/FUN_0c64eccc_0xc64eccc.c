// FUN_0c64eccc @ 0xc64eccc  (thumb)

undefined2 * FUN_0c64eccc(void)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined1 auStack_48 [36];
  
  puVar1 = (undefined2 *)ps_record_2(1,0x60);
  if (puVar1 == (undefined2 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc54988,0x2cdca468);
  }
  else {
    iVar2 = FUN_0ca57fd4(0x200);
    if (iVar2 != 0) {
      uVar5 = 1;
      puVar6 = puVar1;
LAB_0c64ed1e:
      do {
        if (-1 < (int)((0x42U >> (uVar5 & 0xff)) << 0x1f)) {
          FUN_0ca46938(auStack_48,0x20,0x2cc549c8,uVar5);
          iVar4 = FUN_0c6542cc(auStack_48,iVar2,0x200);
          if (iVar4 == 0) goto code_r0x0c64ed48;
          iVar3 = FUN_0ca57fd4();
          *(int *)(puVar6 + 6) = iVar3;
          if (iVar3 != 0) {
            func_0x0c595e30(iVar3,iVar2,iVar4);
            puVar6[4] = (short)iVar4;
            goto LAB_0c64ed14;
          }
          FUN_0ca4ef40(3,0,0x2cc549f4,0x2cdca468);
          FUN_0ca57f88(iVar2);
          puVar6 = puVar1;
          do {
            if (*(int *)(puVar6 + 2) != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(puVar6 + 2) = 0;
              *puVar6 = 0;
            }
            puVar6 = puVar6 + 4;
          } while (puVar6 != puVar1 + 0x30);
          goto LAB_0c64eda0;
        }
LAB_0c64ed14:
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar5 != 0xc);
      goto LAB_0c64ed64;
    }
    FUN_0ca4ef40(3,0,0x2cc549a8,0x2cdca468);
LAB_0c64eda0:
    FUN_0ca57f88(puVar1);
  }
  return (undefined2 *)0x0;
code_r0x0c64ed48:
  iVar4 = uVar5 * 4;
  uVar5 = uVar5 + 1;
  FUN_0ca4ef40(3,0,0x2cc549d8,0x2cdca468,*(undefined4 *)(iVar4 + 0x2cdca3e0));
  puVar6 = puVar6 + 4;
  if (uVar5 == 0xc) {
LAB_0c64ed64:
    FUN_0ca57f88(iVar2);
    return puVar1;
  }
  goto LAB_0c64ed1e;
}


