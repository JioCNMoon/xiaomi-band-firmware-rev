// load_all_watchface @ 0xc1f56dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void load_all_watchface(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_r4;
  int iVar9;
  uint uVar10;
  int *in_stack_00000180;
  undefined4 uStack_88;
  undefined *puStack_84;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined2 uStack_48;
  undefined2 uStack_46;
  
  if (0x61 < unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = func_0x0c1c098c(0x2c68d9b8);
  if (iVar4 != 1) {
    return;
  }
  if ((*(byte *)(in_stack_00000180 + 2) & 0x7f) != 0x2c) {
    return;
  }
  iVar9 = *in_stack_00000180;
  func_0x0c1d8710(*(undefined4 *)(iVar9 + 0x24),&UNK_0c26f725);
  func_0x0c1c11e4(*(undefined4 *)(iVar9 + 0x24),&UNK_0c275945);
  iVar4 = func_0x0c1baf34(iVar9,0);
  if (iVar4 == 1) {
    iVar4 = -1;
  }
  else {
    iVar4 = 1;
  }
  iVar5 = func_0x0c1ba64c(iVar9,0);
  sVar2 = func_0x0c1c427c(iVar9,0,3);
  if (sVar2 != 0x1fff) {
    if (iVar5 <= sVar2) {
      sVar2 = (short)iVar5;
    }
    iVar5 = (int)sVar2;
  }
  sVar2 = func_0x0c1ba2b8(iVar9,0);
  sVar3 = func_0x0c1ba2c6(iVar9,0);
  iVar6 = func_0x0c1ba6ac(iVar9,0);
  iVar7 = func_0x0c1f56f4(iVar9);
  cVar1 = *(char *)(iVar9 + 0x2a);
  if ((cVar1 != '\0') && (iVar5 != 0x27d1)) {
    sVar2 = ((short)iVar5 - (sVar2 + sVar3)) - (short)(iVar6 << 1);
    if (sVar2 < iVar7) {
      if (cVar1 == '\x01') {
        func_0x0c1d9218(&uStack_88);
        uStack_88 = *(undefined4 *)(iVar9 + 0x24);
        _uStack_48 = CONCAT22(uStack_46,0xffff);
        uStack_54 = *(uint *)(iVar9 + 0x34);
        if ((uStack_54 == 0xffffffff) && (*(byte *)(iVar9 + 0x2a) < 3)) {
          uStack_54 = (uint)*(ushort *)((uint)*(byte *)(iVar9 + 0x2a) * 2 + 0x2c68cb70);
        }
        iStack_60 = iVar4 * (sVar2 - iVar7);
        uStack_68 = 0;
        uStack_64 = 0;
        puStack_84 = &UNK_0c26f725;
        uStack_4c = uStack_54;
        uStack_5c = func_0x0c434036(iVar9);
        uStack_50 = uStack_5c;
      }
      else {
        if (cVar1 != '\x02') goto LAB_0c1f583a;
        iVar5 = miwear_init_steps(iVar9);
        func_0x0c1b913a(*(undefined4 *)(iVar9 + 0x24),
                        (int)(short)(sVar2 + (short)iVar7 + (short)iVar5));
        func_0x0c1c1158(*(undefined4 *)(iVar9 + 0x24),&UNK_0c275945,0x16,0);
        func_0x0c1d9218(&uStack_88);
        uStack_88 = *(undefined4 *)(iVar9 + 0x24);
        _uStack_48 = CONCAT22(uStack_46,0xffff);
        uStack_4c = *(uint *)(iVar9 + 0x34);
        if ((uStack_4c == 0xffffffff) && (*(byte *)(iVar9 + 0x2a) < 3)) {
          uStack_4c = (uint)*(ushort *)((uint)*(byte *)(iVar9 + 0x2a) * 2 + 0x2c68cb70);
        }
        iStack_60 = iVar4 * -(iVar7 + iVar5);
        uStack_68 = 0;
        uStack_64 = 0;
        puStack_84 = &UNK_0c26f725;
        uStack_5c = func_0x0c434036(iVar9);
      }
      FUN_0c1dbb58(&uStack_88);
      goto LAB_0c1f583a;
    }
  }
  func_0x0c1b913a(*(undefined4 *)(iVar9 + 0x24),0x27d1);
  func_0x0c1bafe2(*(undefined4 *)(iVar9 + 0x24),0,0);
LAB_0c1f583a:
  for (uVar10 = 0; iVar4 = FUN_0c1f020a(iVar9), (int)uVar10 < iVar4; uVar10 = uVar10 + 1) {
    uVar8 = AlexaResultType_ALEXA_ERROR_AUTH(iVar9,uVar10 & 0xff);
    iVar4 = func_0x0c1ba7f6(uVar8,0);
    func_0x0c1c2efa(uVar8,(int)(short)(*(short *)(iVar9 + 0x28) - *(short *)(iVar4 + 10)),0);
  }
  return;
}


