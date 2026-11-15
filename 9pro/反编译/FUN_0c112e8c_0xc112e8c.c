//  @ 0xc112e8c  (thumb)

uint FUN_0c112e8c(char *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  char cStack_2a;
  
  cVar8 = param_1[1];
  param_1[2] = '\x01';
  switch(cVar8) {
  case '\0':
  case '\x01':
    param_1[2] = '\x02';
    cVar10 = cVar8;
    goto code_r0x0c112f5a;
  case '\x02':
    uStack_33 = 0xf;
    uStack_34 = 0xa0;
    cVar10 = '\0';
    uStack_2e = 0x24;
    cVar11 = ' ';
    cVar8 = '\f';
    break;
  case '\x03':
    uStack_33 = 0xeb;
    goto code_r0x0c112f64;
  case '\x04':
    uStack_33 = 0x95;
    goto code_r0x0c112f64;
  case '\x05':
    cVar8 = '\x02';
    param_1[2] = '\x02';
    param_1[8] = '\x02';
    cVar10 = '\x01';
code_r0x0c112f5a:
    uStack_33 = 0x14;
    uStack_34 = 0xa0;
    uStack_2e = 0x24;
    cVar11 = ' ';
    break;
  case '\x06':
    param_1[2] = '\x02';
    param_1[8] = '\x0f';
    cVar10 = '\x01';
    uStack_33 = 0x14;
    uStack_2e = 0x24;
    cVar11 = ' ';
    goto code_r0x0c112f9c;
  case '\a':
    param_1[2] = '\x02';
    uStack_34 = 0xa0;
    param_1[8] = '\x11';
    cVar10 = '\0';
    uStack_33 = 0x14;
    uStack_2e = 0x24;
    cVar11 = ' ';
    cVar8 = '\x0f';
    break;
  case '\b':
    param_1[2] = '\x02';
    uStack_33 = 7;
code_r0x0c112f64:
    cVar10 = '\0';
    uStack_2e = 5;
    cVar11 = '\x01';
code_r0x0c112f9c:
    uStack_34 = 0xa0;
    cVar8 = '\0';
    break;
  default:
    cVar10 = '\0';
    uStack_34 = 0;
    uStack_2e = 5;
    cVar11 = '\x01';
    uStack_33 = uStack_34;
    cVar8 = cVar10;
  }
  uStack_38 = 0x1030320;
  cVar12 = cVar11 + '\a';
  uStack_30 = 0x220;
  uStack_2d = 1;
  uStack_2c = uStack_34;
  uStack_2b = uStack_33;
  cStack_2a = cVar11;
  iVar3 = func_0x0c071170(cVar12);
  if (iVar3 == 0) {
    return 0xff;
  }
  func_0x0c4349c0(iVar3,0,cVar12);
  func_0x0c4349f0(iVar3,&uStack_30,7);
  uStack_3c = 0;
  while (uVar4 = FUN_0c111fec(6,&uStack_38), uVar4 != 0) {
    uStack_3c = uStack_3c + 1;
    if (uStack_3c == 4) goto LAB_0c112f40;
  }
  uVar4 = (uint)*(byte *)(iRam200bc97c + 3);
  if (uVar4 != 0) goto LAB_0c112f40;
  if (*param_1 == '\x01') {
    func_0x0c4349f0(*(undefined4 *)(param_1 + 4),iRam200bc97c + (uint)(byte)(cVar8 + 8),param_1[8]);
    goto LAB_0c112f40;
  }
  if (*param_1 != '\x02') goto LAB_0c112f40;
  func_0x0c4349c0(iVar3 + 7,0,cVar11);
  func_0x0c4349f0(iVar3 + 7,iRam200bc97c + 8,cVar11);
  if (param_1[2] == '\x01') {
    bVar7 = *(byte *)(iVar3 + (uint)(byte)(cVar8 + 7));
    bVar1 = **(byte **)(param_1 + 4);
    if (bVar1 == (bVar7 & 1)) goto LAB_0c112f40;
    if (bVar1 == 1) {
      bVar7 = bVar7 | 1;
    }
    else {
      if (bVar1 != 0) goto LAB_0c113018;
      bVar7 = bVar7 & 0xfe;
    }
    *(byte *)(iVar3 + (uint)(byte)(cVar8 + 7)) = bVar7;
  }
  else {
    if (param_1[2] != '\x02') goto LAB_0c112f40;
    uVar6 = *(undefined4 *)(param_1 + 4);
    cVar11 = param_1[8];
    iVar9 = iVar3 + (uint)(byte)(cVar8 + 7);
    iVar5 = func_0x0c06674e(iVar9);
    if (iVar5 == 0) goto LAB_0c112f40;
    func_0x0c4349f0(iVar9,uVar6,cVar11);
  }
LAB_0c113018:
  if (cVar10 == '\x01') {
    uVar2 = func_0x0c44e5a4(iVar3 + 8);
    *(undefined1 *)(iVar3 + 7) = uVar2;
  }
  while( true ) {
    uStack_3c = uStack_3c & 0xff;
    iVar5 = FUN_0c111fec(cVar12,iVar3);
    if ((iVar5 == 0) || (uStack_3c == 3)) break;
    uStack_3c = uStack_3c + 1;
  }
  uVar4 = (uint)*(byte *)(iRam200bc97c + 3);
LAB_0c112f40:
  func_0x0c07bbb2(iVar3);
  return uVar4;
}


