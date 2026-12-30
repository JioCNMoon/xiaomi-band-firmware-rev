// FUN_0c3fe4fc @ 0xc3fe4fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fe4fc(void)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r6;
  uint uVar5;
  
  puVar2 = (uint *)(uint)*(ushort *)(unaff_r6 + 0x2e);
  uVar3 = *puVar2;
  uVar4 = puVar2[3];
  uVar5 = puVar2[5];
  uVar1 = (undefined2)uVar3;
  *(undefined2 *)(uVar5 + 0x1e) = uVar1;
  puVar2[6] = (uint)(puVar2 + 6);
  *(undefined2 *)(uVar5 - 0x56) = uVar1;
  if (uVar4 + (uVar3 ^ 0xc3fe518) != 0) {
    *(undefined4 *)*puRam00000000 = *puRam00000000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)((uVar5 - 0x348) * 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


