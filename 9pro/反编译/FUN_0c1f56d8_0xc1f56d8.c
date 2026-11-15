//  @ 0xc1f56d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1f56d8(void)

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
  int *in_stack_0000016c;
  undefined4 uStack_9c;
  undefined *puStack_98;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  uint uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  
  if (0x61 < unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = func_0x0c1c098c(0x2c68d9b8);
  if (iVar4 != 1) {
    return;
  }
  if ((*(byte *)(in_stack_0000016c + 2) & 0x7f) != 0x2c) {
    return;
  }
  iVar9 = *in_stack_0000016c;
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
        func_0x0c1d9218(&uStack_9c);
        uStack_9c = *(undefined4 *)(iVar9 + 0x24);
        _uStack_5c = CONCAT22(uStack_5a,0xffff);
        uStack_68 = *(uint *)(iVar9 + 0x34);
        if ((uStack_68 == 0xffffffff) && (*(byte *)(iVar9 + 0x2a) < 3)) {
          uStack_68 = (uint)*(ushort *)((uint)*(byte *)(iVar9 + 0x2a) * 2 + 0x2c68cb70);
        }
        iStack_74 = iVar4 * (sVar2 - iVar7);
        uStack_7c = 0;
        uStack_78 = 0;
        puStack_98 = &UNK_0c26f725;
        uStack_60 = uStack_68;
        uStack_70 = func_0x0c434036(iVar9);
        uStack_64 = uStack_70;
      }
      else {
        if (cVar1 != '\x02') goto LAB_0c1f583a;
        iVar5 = miwear_init_steps(iVar9);
        func_0x0c1b913a(*(undefined4 *)(iVar9 + 0x24),
                        (int)(short)(sVar2 + (short)iVar7 + (short)iVar5));
        func_0x0c1c1158(*(undefined4 *)(iVar9 + 0x24),&UNK_0c275945,0x16,0);
        func_0x0c1d9218(&uStack_9c);
        uStack_9c = *(undefined4 *)(iVar9 + 0x24);
        _uStack_5c = CONCAT22(uStack_5a,0xffff);
        uStack_60 = *(uint *)(iVar9 + 0x34);
        if ((uStack_60 == 0xffffffff) && (*(byte *)(iVar9 + 0x2a) < 3)) {
          uStack_60 = (uint)*(ushort *)((uint)*(byte *)(iVar9 + 0x2a) * 2 + 0x2c68cb70);
        }
        iStack_74 = iVar4 * -(iVar7 + iVar5);
        uStack_7c = 0;
        uStack_78 = 0;
        puStack_98 = &UNK_0c26f725;
        uStack_70 = func_0x0c434036(iVar9);
      }
      FUN_0c1dbb58(&uStack_9c);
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


