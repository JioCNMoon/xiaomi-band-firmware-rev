// FUN_0c4aeb0a @ 0xc4aeb0a  (thumb)

undefined4 FUN_0c4aeb0a(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool in_ZR;
  bool in_CY;
  bool bVar11;
  
  if (!in_CY || in_ZR) goto LAB_0c4aeb2a;
  func_0x0c434630(0x11,0x2c7acb1c,param_1,param_4,param_1,param_2,param_3);
  uVar5 = 0x6f0;
  uVar7 = 0x2c7acb2f;
  do {
    FUN_0c064b8a(0x2c7acccb,uVar5,uVar7);
LAB_0c4aeb2a:
    func_0x0c4349d0();
    bVar11 = *(char *)(param_1 * 0x78 + 0x200eaaa4) != '\0';
    if (!bVar11) {
      *(undefined1 *)(param_1 * 0x78 + 0x200eaaa4) = 1;
    }
    func_0x0c4347c8();
    if (bVar11) {
      return 0x40000000;
    }
    *(undefined1 *)(param_1 + 0x200eae58) = 0;
    uVar5 = func_0x0c4349d0();
    iVar8 = 0x200eaa98;
    iVar9 = 0;
    do {
      if ((param_1 != iVar9) && (*(char *)(iVar8 + 0xc) != '\0')) goto LAB_0c4aeb72;
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0x78;
    } while (iVar9 != 8);
    func_0x0c434cc0(0,&UNK_0c52dda1);
LAB_0c4aeb72:
    func_0x0c4347c8(uVar5);
    iVar9 = param_1 * 0x78;
    uVar5 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar9 + 0x200eaa98) = *(undefined4 *)param_2;
    *(undefined4 *)(iVar9 + 0x200eaa9c) = uVar5;
    uVar2 = *(undefined1 *)(param_1 * 0xc + 0x2c7acda8);
    *(undefined4 *)(iVar9 + 0x200eaaa0) = *(undefined4 *)(param_2 + 8);
    *(undefined1 *)(iVar9 + 0x200eaac8) = 0;
    *(byte *)(iVar9 + 0x200eaa99) = *(byte *)(iVar9 + 0x200eaa99) & 0xfd;
    *(undefined2 *)(iVar9 + 0x200eab08) = 0;
    *(undefined1 *)(iVar9 + 0x200eab0a) = 0;
    *(undefined1 *)(iVar9 + 0x200eaaf8) = 0;
    func_0x0c434cb8(uVar2);
    uVar3 = *(undefined1 *)(param_1 * 0xc + 0x2c7acda9);
    func_0x0c434cb8(uVar3);
    func_0x0c434838(uVar2);
    func_0x0c434838(uVar3);
    FUN_0c4ae3a0(param_1,(undefined4 *)(iVar9 + 0x200eaa98));
    cVar1 = *param_2;
    if (cVar1 == '\x01') {
      puVar6 = &UNK_0c52e315;
      *(undefined4 *)(param_1 * 4 + 0x200eaa78) = 0;
      goto LAB_0c4aebe8;
    }
    if (cVar1 == '\0') {
      bVar4 = param_2[1];
      if ((bVar4 & 2) == 0) {
        iVar8 = FUN_0c4b1f7c(&UNK_0c52ddcd,param_1);
        *(int *)(iVar9 + 0x200eab0c) = iVar8;
        if (iVar8 == 0) {
          func_0x0c434630(0x41,0x2c7acb71,param_1);
          return 0x200000;
        }
        *(byte *)(iVar9 + 0x200eab0b) = bVar4 & 2;
        if (-1 < (int)((uint)(byte)param_2[1] << 0x1e)) {
          puVar6 = &UNK_0c52e641;
LAB_0c4aebe8:
          FUN_0c4addf8(param_1,puVar6);
          bVar4 = *(byte *)(param_1 * 0xc + 0x2c7acdaa);
          uVar10 = (uint)(char)bVar4;
          if (0x4d < (int)uVar10) {
            return 0;
          }
          if ((int)uVar10 < 0) {
            return 0;
          }
          iVar8 = (uVar10 >> 5) * 4;
          iVar9 = 1 << (bVar4 & 0x1f);
          *(int *)(iVar8 + -0x1fff1d80) = iVar9;
          *(int *)(iVar8 + -0x1fff1f00) = iVar9;
          return 0;
        }
      }
      func_0x0c434630(0x41,0x2c7acb43,param_1);
      return 0x80000000;
    }
    func_0x0c434630(0x13,0x2c7acb8e,0x2c7acccb,param_1,cVar1);
    uVar5 = 0x74f;
    uVar7 = 0x2c6af372;
  } while( true );
}


