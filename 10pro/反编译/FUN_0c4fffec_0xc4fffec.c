// FUN_0c4fffec @ 0xc4fffec  (thumb)

void FUN_0c4fffec(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *unaff_r5;
  
  uVar4 = func_0x0c4c9578();
  func_0x0c4c9578(uVar4);
  uVar4 = func_0x0c4c9578();
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cbb75c8,0x2cb7aa24,0x2cd2c034);
  }
  else {
    uVar5 = unaff_r5[1];
    uVar6 = unaff_r5[2];
    uVar7 = unaff_r5[3];
    *puVar1 = *unaff_r5;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    uVar5 = unaff_r5[5];
    uVar6 = unaff_r5[6];
    puVar1[4] = unaff_r5[4];
    puVar1[5] = uVar5;
    puVar1[6] = uVar6;
    uVar5 = FUN_0c125c38(0x2cbbf4b4);
    iVar2 = FUN_0c4ffb48(uVar4,0x200d7c80,uVar5,&UNK_0c5c0039);
    func_0x0c4c83f0(iVar2,&UNK_0c5c0029,0x24,puVar1);
    if ((*(int *)(iVar2 + 0x54) != 0) &&
       (iVar3 = func_0x0c4c86d8(*(int *)(iVar2 + 0x54),0x2cce6880), iVar3 != 0)) {
      func_0x0c4c8420(*(undefined4 *)(iVar2 + 0x54),0x14a);
      func_0x0c4c8090(*(undefined4 *)(iVar2 + 0x54));
    }
  }
  return;
}


