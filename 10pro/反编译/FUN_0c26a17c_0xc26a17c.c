// FUN_0c26a17c @ 0xc26a17c  (thumb)

undefined4 FUN_0c26a17c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_158 [40];
  undefined4 uStack_130;
  undefined1 *apuStack_12c [15];
  undefined1 auStack_f0 [204];
  
  uStack_130 = 0x2cb472d0;
  FUN_0c26cae4(auStack_f0,200);
  apuStack_12c[0] = auStack_f0;
  uVar1 = FUN_0c2338b0();
  iVar2 = 0x11;
  uVar4 = 300;
  wakeup_next_send(auStack_158,0x28,0x2cb472e4,uVar1);
  puVar5 = &uStack_130;
  iVar6 = 0;
  puVar3 = (undefined1 *)0x20103440;
  iVar7 = 299;
  uVar1 = uStack_130;
  apuStack_12c[1] = auStack_158;
  do {
    if (iVar6 == 0) {
      func_0x0c4c8db0(puVar3,uVar1,iVar2);
      iVar6 = 1;
      puVar3 = puVar3 + iVar2;
      uVar4 = uVar4 - iVar2;
    }
    else {
      *puVar3 = 0x20;
      func_0x0c4c8db0(puVar3 + 1,uVar1,iVar2);
      puVar3 = puVar3 + 1 + iVar2;
      uVar4 = iVar7 - iVar2;
      if (iVar6 == 2) break;
      iVar6 = 2;
    }
    puVar5 = puVar5 + 1;
    iVar2 = func_0x0c4c85b0(*puVar5);
    uVar1 = *puVar5;
    iVar7 = uVar4 - 1;
  } while (iVar2 + 2U < uVar4);
  *puVar3 = 0;
  return 0x20103440;
}


