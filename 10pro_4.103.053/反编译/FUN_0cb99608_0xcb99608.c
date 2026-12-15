// FUN_0cb99608 @ 0xcb99608  (thumb)

void FUN_0cb99608(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = param_1[1];
  uVar2 = *param_1;
  puVar3 = (undefined4 *)FUN_0cbb5f3c(0x11);
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  *(undefined2 *)((int)puVar3 + 10) = 0x301;
  *(undefined1 *)(puVar3 + 3) = 4;
  *(undefined2 *)((int)puVar3 + 6) = 4;
  *(uint *)((int)puVar3 + 0xd) =
       uVar2 & 0xff | (uint)(uVar2 >> 8) << 8 | (uVar1 & 0xff) << 0x10 | (uint)(uVar1 >> 8) << 0x18;
  FUN_0cb99654();
  iVar5 = *(int *)*puRam2014fa64;
  do {
    if (iVar5 == 0) {
      return;
    }
    iVar4 = 0;
    while (iVar4 = FUN_0cb9365c(iVar4,*(undefined2 *)(iVar5 + 0x28)), iVar4 != 0) {
      while (*(char *)(iVar4 + 10) == -0x7f) {
        *(byte *)(iVar5 + 0x2f) = *(byte *)(iVar5 + 0x2f) | 0x20;
        iVar4 = FUN_0cb9365c(iVar4,*(undefined2 *)(iVar5 + 0x28));
        if (iVar4 == 0) goto LAB_0cb961fc;
      }
    }
LAB_0cb961fc:
    iVar5 = *(int *)(iVar5 + -4);
  } while( true );
}


