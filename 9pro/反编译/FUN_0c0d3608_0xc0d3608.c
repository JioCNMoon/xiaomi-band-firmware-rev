// FUN_0c0d3608 @ 0xc0d3608  (thumb)

void FUN_0c0d3608(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  int iStack_128;
  int iStack_124;
  undefined1 auStack_120 [128];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [128];
  
  switch(param_1) {
  case 1:
    puVar7 = (undefined1 *)0x2c080810;
    bVar1 = bRam2c080810;
    break;
  case 2:
    uVar2 = 0x2c63b7b2;
    goto code_r0x0c0d3648;
  case 3:
    puVar5 = (undefined1 *)0x2c63b7a8;
    goto code_r0x0c0d362e;
  case 4:
    uVar2 = 0x2c63b7f1;
code_r0x0c0d3648:
    uVar8 = clearExcept(uVar2,0x401);
    iVar4 = (int)uVar8;
    if (iVar4 < 0) {
code_r0x0c0d3650:
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      puVar5 = (undefined1 *)*piVar3;
      uVar2 = 0x2c63b7cf;
      goto LAB_0c0d3658;
    }
    FUN_0c2fe1f4(iVar4,(int)((ulonglong)uVar8 >> 0x20),0x800,0,0);
    iVar6 = FUN_0c2ff458(iVar4,auStack_a0,0x90);
    FUN_0c2fdba4(iVar4);
    if (iVar6 != 0x90) {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      puVar5 = (undefined1 *)*piVar3;
code_r0x0c0d3692:
      uVar2 = 0x2c63b7e0;
      goto LAB_0c0d3658;
    }
code_r0x0c0d3762:
    puVar5 = auStack_90;
    goto code_r0x0c0d362e;
  case 5:
    iStack_128 = 0;
    iStack_124 = 0;
    iVar4 = nandflash_block_is_bad(0x2c7d0bdf,&iStack_124,&iStack_128);
    if (-1 < iVar4) {
      iVar4 = clearExcept(0x2c63b80a,0x401);
      if (-1 < iVar4) {
        func_0x0c4349c0(auStack_120,0,0x80);
        FUN_0c2ff458(iVar4,auStack_120,0x7f);
        FUN_0c2fdba4(iVar4);
        FUN_0c06b0e8(6,0x2c64bb12,auStack_120);
      }
      puVar5 = (undefined1 *)multi_heap_malloc_impl(0x2c6584c1,auStack_90,0x40);
      if ((int)puVar5 < 0) goto code_r0x0c0d3692;
      func_0x0c4349c0(auStack_120,0,0x80);
      puVar5 = (undefined1 *)multi_heap_malloc_impl(0x2c63b826,auStack_120,0x80);
      if ((int)puVar5 < 0) {
        uVar2 = 0x2c63b82f;
        goto LAB_0c0d3658;
      }
      iVar4 = FUN_0c065b16(auStack_120);
      func_0x0c4349c0(auStack_120,0,0x80);
      puVar5 = (undefined1 *)multi_heap_malloc_impl(0x2c63b840,auStack_120,0x80);
      if ((int)puVar5 < 0) {
        uVar2 = 0x2c63b84a;
        goto LAB_0c0d3658;
      }
      iVar6 = FUN_0c065b16(auStack_120);
      if ((iStack_124 != iVar4) || (iVar6 != iStack_128)) {
        FUN_0c0d2228(0x2c63b85b,iStack_124,iVar4,iStack_128,iVar6);
        return;
      }
      goto code_r0x0c0d3762;
    }
    goto code_r0x0c0d3650;
  default:
    puVar7 = (undefined1 *)0x2c020810;
    bVar1 = bRam2c020810;
  }
  puVar5 = (undefined1 *)0x2c639861;
  if (bVar1 - 0x20 < 0x53) {
    puVar5 = puVar7;
  }
code_r0x0c0d362e:
  uVar2 = 0x2c63b79a;
LAB_0c0d3658:
  FUN_0c0d2228(uVar2,puVar5);
  return;
}


