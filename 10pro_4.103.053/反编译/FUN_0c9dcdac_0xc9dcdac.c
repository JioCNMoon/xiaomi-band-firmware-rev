// FUN_0c9dcdac @ 0xc9dcdac  (thumb)

undefined4 FUN_0c9dcdac(uint param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  
  if (7 < param_1) {
    func_0x0cbbadf0(0,0x2ce187e8,param_1);
    FUN_0ca3dfe4(0x2ce243cd,0x6f0,0x2ce187fb);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  func_0x0cbbb2f8();
  bVar13 = *(char *)(param_1 * 0x7c + 0x2012762c) != '\0';
  if (!bVar13) {
    *(undefined1 *)(param_1 * 0x7c + 0x2012762c) = 1;
  }
  func_0x0cbbae18();
  if (bVar13) {
    return 0x40000000;
  }
  *(undefined1 *)(param_1 + 0x201275f0) = 0;
  uVar5 = func_0x0cbbb2f8();
  iVar7 = 0x2012761c;
  uVar8 = 0;
  do {
    if ((uVar8 != param_1) && (*(char *)(iVar7 + 0x10) != '\0')) goto LAB_0c9dce1a;
    uVar8 = uVar8 + 1;
    iVar7 = iVar7 + 0x7c;
  } while (uVar8 != 8);
  func_0x0cbbb4f0(0,0xc9dc00d);
LAB_0c9dce1a:
  puVar11 = (undefined4 *)(param_1 * 0x7c + 0x2012761c);
  func_0x0cbbae18(uVar5);
  pcVar9 = param_2;
  puVar12 = puVar11;
  do {
    uVar5 = *(undefined4 *)pcVar9;
    uVar6 = *(undefined4 *)(pcVar9 + 4);
    pcVar9 = pcVar9 + 8;
    *puVar12 = uVar5;
    puVar12[1] = uVar6;
    puVar12 = puVar12 + 2;
  } while (pcVar9 != param_2 + 0x10);
  iVar7 = param_1 * 0x7c;
  *(byte *)(iVar7 + 0x2012761d) = *(byte *)(iVar7 + 0x2012761d) & 0xfd;
  uVar2 = *(undefined1 *)(param_1 * 0xc + 0x2ce24478);
  *(undefined2 *)(iVar7 + 0x20127690) = 0;
  *(undefined1 *)(iVar7 + 0x20127650) = 0;
  *(undefined1 *)(iVar7 + 0x20127692) = 0;
  *(undefined1 *)(iVar7 + 0x20127680) = 0;
  func_0x0cbbb4c8(uVar2);
  uVar3 = *(undefined1 *)(param_1 * 0xc + 0x2ce24479);
  func_0x0cbbb4c8(uVar3);
  func_0x0cbbb138(uVar2);
  func_0x0cbbb138(uVar3);
  FUN_0c9dc610(param_1,puVar11);
  cVar1 = *param_2;
  if (cVar1 == '\x01') {
    uVar5 = 0xc9dc58d;
    *(undefined4 *)(param_1 * 4 + 0x201275f8) = 0;
LAB_0c9dcea8:
    FUN_0c9dc064(param_1,uVar5);
    bVar4 = *(byte *)(param_1 * 0xc + 0x2ce2447a);
    uVar5 = 0;
    if (((char)bVar4 < 'N') && (-1 < (char)bVar4)) {
      iVar10 = (uint)(bVar4 >> 5) * 4;
      iVar7 = 1 << (bVar4 & 0x1f);
      *(int *)(iVar10 + -0x1fff1d80) = iVar7;
      *(int *)(iVar10 + -0x1fff1f00) = iVar7;
    }
  }
  else {
    if (cVar1 != '\0') {
      func_0x0cbbadf0(0,0x2ce1885a,0x2ce243cd,param_1,cVar1);
      FUN_0ca3dfe4(0x2ce243cd,0x74f,0x2ce146ec);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    bVar4 = param_2[1];
    if ((bVar4 & 2) == 0) {
      iVar10 = FUN_0c9e09d0(0xc9dc039,param_1);
      *(int *)(iVar7 + 0x20127694) = iVar10;
      if (iVar10 == 0) {
        func_0x0cbbadf0(0x41,0x2ce1883d,param_1);
        return 0x200000;
      }
      *(byte *)(iVar7 + 0x20127693) = bVar4 & 2;
      if (-1 < (int)((uint)(byte)param_2[1] << 0x1e)) {
        uVar5 = 0xc9dc8b5;
        goto LAB_0c9dcea8;
      }
    }
    func_0x0cbbadf0(0x41,0x2ce1880f,param_1);
    uVar5 = 0x80000000;
  }
  return uVar5;
}


