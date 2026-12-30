// FUN_0ca382dc @ 0xca382dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca38438) */
/* WARNING: Removing unreachable block (ram,0x0ca38776) */
/* WARNING: Removing unreachable block (ram,0x0ca3877a) */
/* WARNING: Removing unreachable block (ram,0x0ca3877e) */
/* WARNING: Removing unreachable block (ram,0x0ca38786) */
/* WARNING: Removing unreachable block (ram,0x0ca3878a) */
/* WARNING: Removing unreachable block (ram,0x0ca3878e) */
/* WARNING: Removing unreachable block (ram,0x0ca387a0) */
/* WARNING: Removing unreachable block (ram,0x0ca387a6) */
/* WARNING: Removing unreachable block (ram,0x0ca387ae) */
/* WARNING: Removing unreachable block (ram,0x0ca387b6) */
/* WARNING: Removing unreachable block (ram,0x0ca387c4) */
/* WARNING: Removing unreachable block (ram,0x0ca388ae) */
/* WARNING: Removing unreachable block (ram,0x0ca388b6) */
/* WARNING: Removing unreachable block (ram,0x0ca388be) */
/* WARNING: Removing unreachable block (ram,0x0ca388c6) */
/* WARNING: Removing unreachable block (ram,0x0ca38898) */
/* WARNING: Removing unreachable block (ram,0x0ca3889e) */
/* WARNING: Removing unreachable block (ram,0x0ca38998) */
/* WARNING: Removing unreachable block (ram,0x0ca388a6) */
/* WARNING: Removing unreachable block (ram,0x0ca387e8) */
/* WARNING: Removing unreachable block (ram,0x0ca387ee) */
/* WARNING: Removing unreachable block (ram,0x0ca387f6) */
/* WARNING: Removing unreachable block (ram,0x0ca38808) */
/* WARNING: Removing unreachable block (ram,0x0ca38844) */
/* WARNING: Removing unreachable block (ram,0x0ca38860) */
/* WARNING: Removing unreachable block (ram,0x0ca38880) */
/* WARNING: Removing unreachable block (ram,0x0ca38896) */
/* WARNING: Removing unreachable block (ram,0x0ca388c8) */
/* WARNING: Removing unreachable block (ram,0x0ca38930) */
/* WARNING: Removing unreachable block (ram,0x0ca388ce) */
/* WARNING: Removing unreachable block (ram,0x0ca388d6) */
/* WARNING: Removing unreachable block (ram,0x0ca38818) */
/* WARNING: Removing unreachable block (ram,0x0ca38828) */
/* WARNING: Removing unreachable block (ram,0x0ca38834) */

void FUN_0ca382dc(undefined1 *param_1,undefined4 param_2,int param_3,uint param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  short sVar5;
  uint uVar6;
  int unaff_r5;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  int unaff_r7;
  char in_OV;
  
  uVar6 = (uint)*(byte *)(param_3 + 0x1e);
  puVar8 = (uint *)(unaff_r5 * 0x40);
  uVar4 = (undefined2)unaff_r7;
  *(undefined2 *)(uVar6 + 4) = uVar4;
  if (param_1 == (undefined1 *)0x0) {
    software_hlt(0x30);
    *(ushort *)(*(byte *)(*(byte *)(uVar6 + 0x1e) + 0x1e) + 4) =
         (ushort)*(byte *)(unaff_r7 + 0x1f) << 10;
    return;
  }
  uVar6 = (uint)*(byte *)(uVar6 + 0x1e);
  bVar2 = *(byte *)(unaff_r7 + 0x1f);
  piVar7 = (int *)(uint)bVar2;
  if (param_1 == &stack0x000000a0) {
    puRam00000008 = &stack0x000002c0;
    *(undefined2 *)(uVar6 + 4) = uVar4;
    bVar3 = *(byte *)(uVar6 + 0x1e);
    sVar5 = (ushort)bVar2 << 10;
    uRam00000000 = uVar6;
    uRam00000004 = param_4;
    puRam0000000c = puVar8;
    *(short *)(bVar3 + 4) = sVar5;
    uVar6 = (uint)*(byte *)(bVar3 + 0x1e);
    *(short *)(uVar6 + 4) = sVar5;
    *puVar8 = uVar6;
    puVar8[1] = param_4;
    puVar8[2] = (uint)&stack0x000002c0;
    puVar8[3] = (uint)piVar7;
    puVar8[4] = (uint)puVar8;
    *(undefined2 *)(*(byte *)(uVar6 + 0x1e) + 4) = 0;
    piVar9 = (int *)piVar7[2];
    *(undefined2 *)(*(byte *)(*piVar7 + 0x1e) + 4) = 0;
    bVar2 = *(byte *)(*piVar9 + 0x1e);
    uVar4 = (undefined2)((uint)(piVar7 + 3) >> 2);
    *(undefined2 *)(bVar2 + 4) = uVar4;
    *(undefined2 *)(*(byte *)(bVar2 + 0x1e) + 4) = uVar4;
    if ((uint)(piVar7 + 3) >> 2 != 0 && in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xc,0xca3834c);
    (*pcVar1)();
  }
  *(undefined2 *)(*(byte *)(uVar6 + 0x1e) + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


