// FUN_0c625a40 @ 0xc625a40  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c625a40(void)

{
  int iVar1;
  int iVar2;
  int aiStack_34 [7];
  
  iVar2 = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  aiStack_34[3] = 0;
  aiStack_34[4] = 0;
  aiStack_34[5] = 0;
  aiStack_34[6] = 0;
  iVar1 = FUN_0c914678(0x2cc4d900,0x2cc4da14,aiStack_34);
  if ((iVar1 == 4) && (aiStack_34[0] != 0)) {
    do {
      FUN_0ca46938(aiStack_34 + 1,0x18,0x2cc4da28,iVar2);
      iVar2 = iVar2 + 1;
      FUN_0c9147ec(0x2cc4d900,aiStack_34 + 1);
    } while (iVar2 != aiStack_34[0]);
  }
  FUN_0c9147ec(0x2cc4d900,0x2cc4da14);
  FUN_0c9147ec(0x2cc4d900,0x2cc4d978);
  return;
}


