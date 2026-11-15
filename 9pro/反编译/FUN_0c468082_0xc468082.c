//  @ 0xc468082  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c468082(ushort *param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint unaff_r6;
  
  uVar1 = *param_1;
  *(ushort *)(uint)uVar1 = uVar1;
  uVar4 = -(int)(uint)uVar1;
  uVar2 = (unaff_r6 ^ param_3) & 0x1f;
  puVar3 = (undefined2 *)(uVar4 >> uVar2 | uVar4 << 0x20 - uVar2);
  *puVar3 = (short)puVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


