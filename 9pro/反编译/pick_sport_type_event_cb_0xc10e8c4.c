// pick_sport_type_event_cb @ 0xc10e8c4  (thumb)

void pick_sport_type_event_cb
               (uint param_1,undefined4 *param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined2 uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  undefined4 *puVar12;
  char cVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined1 *unaff_r5;
  int iVar16;
  undefined1 *unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined1 *unaff_r11;
  bool bVar17;
  bool bVar18;
  int in_stack_00000030;
  undefined1 *puStack_20;
  
  puVar14 = puRam200bcc14;
  puStack_20 = param_4;
  if (0x2e < param_1) goto LAB_0c10e8e6;
  if (0x1e < param_1) {
    puVar14 = (undefined1 *)(param_1 - 0x1f);
    puVar11 = &UNK_0c10e914;
    puVar10 = param_2;
    switch(puVar14) {
    case (undefined1 *)0x0:
      func_0x0c068300();
      unaff_r11 = (undefined1 *)func_0x0c449b84(&stack0x00000004,&stack0xffffffe4,&stack0xffffffe8);
      puVar10 = (undefined4 *)0x2c672aa1;
      puVar11 = (undefined *)0x2c671623;
      puVar14 = &stack0x00000004;
      param_1 = 6;
      puStack_20 = unaff_r6;
      unaff_r5 = unaff_r11;
    case (undefined1 *)0xd:
      func_0x0c06b0e8(param_1,puVar10,puVar11,puVar14);
      if (unaff_r5 + 0x1f4000 < (undefined1 *)0x600001) {
        uRam200be444 = SUB41(unaff_r6,0);
      }
      else {
        uRam200be444 = 1;
      }
      func_0x0c06b0e8(6,0x2c672ade,0x2c671623);
      func_0x0c187aaa(0x2c67300c,uRam200a1a90,0x200be444);
      unaff_r8 = 0x200be3b2;
      unaff_r9 = 0x2c67160f;
      while( true ) {
        bVar17 = (undefined1 *)0x5fffff < unaff_r5 + 0x1f4000;
        bVar18 = unaff_r5 + 0x1f4000 == (undefined1 *)0x600000;
code_r0x0c18eace:
        if (!bVar17 || bVar18) goto code_r0x0c18e94c;
        puStack_20 = (undefined1 *)0x2c77108d;
        func_0x0c068300(&stack0x00000004,0x2c7099f7,unaff_r9,unaff_r8);
        puStack_20 = unaff_r5;
        func_0x0c06b0e8(7,0x2c672aa1,0x2c671623,&stack0x00000004);
        iVar6 = func_0x0c064138(&stack0x00000004);
        if (iVar6 == 0) break;
        iVar16 = 0;
        while (pcVar7 = (char *)func_0x0c064198(iVar6), pcVar7 != (char *)0x0) {
          if (*pcVar7 == '\b') {
            uVar9 = func_0x0c0669a4(pcVar7 + 1,0x2c5e42d2);
            func_0x0c06b0e8(7,0x2c672b04,0x2c671623,uVar9);
            if ((iVar16 == 0) || (iVar8 = func_0x0c065b16(uVar9), iVar8 < iVar16)) {
              iVar16 = func_0x0c065b16(uVar9);
            }
          }
        }
        puStack_20 = (undefined1 *)0x2c77108d;
        func_0x0c068300(&stack0x00000078,0x2c672b15,unaff_r9,unaff_r8);
        puStack_20 = &stack0x00000078;
        func_0x0c06b0e8(6,0x2c672b2d,0x2c671623,iVar16);
        func_0x0c2ffc56(&stack0x00000078,&stack0x00000018);
        func_0x0c064a70(&stack0x00000078);
        unaff_r5 = unaff_r11 + -in_stack_00000030;
        puStack_20 = (undefined1 *)(iVar16 + -1);
        func_0x0c06b0e8(7,0x2c672b4b,0x2c671623,&stack0x00000004);
        func_0x0c064170(iVar6);
      }
      func_0x0c06b0e8(3,0x2c672aee,0x2c671623);
code_r0x0c18e94c:
      func_0x0c0761d8(&stack0xfffffff8);
      func_0x0c4833f4(param_2[10]);
      func_0x0c187300(param_2);
      func_0x0c0761d8(&stack0xffffffec);
      return;
    case (undefined1 *)0x1:
    case (undefined1 *)0x2:
    case (undefined1 *)0x3:
    case (undefined1 *)0x4:
    case (undefined1 *)0x5:
    case (undefined1 *)0x6:
    case (undefined1 *)0x7:
    case (undefined1 *)0x8:
    case (undefined1 *)0xa:
      func_0x0c07813e(param_2);
      func_0x0c187908(&puStack_20,&stack0xffffffec);
      func_0x0c1878e0(&stack0xffffffec);
      func_0x0c18e308(param_1,&puStack_20);
      func_0x0c1812d2(&puStack_20);
      return;
    case (undefined1 *)0x9:
    case (undefined1 *)0xb:
    case (undefined1 *)0xc:
    case (undefined1 *)0xe:
    case (undefined1 *)0xf:
      bVar17 = (param_1 >> 0x1e & 1) != 0;
      bVar18 = -1 < (int)param_1;
      goto code_r0x0c18eace;
    }
    goto LAB_0c10e8e6;
  }
  if (param_1 == 5) {
    if (puRam200bcc14 != (undefined1 *)0x0) {
      puRam200bcc14[2] = 0xc0;
      puVar14[3] = 2;
      puVar14[4] = *(undefined1 *)((int)param_2 + 1);
      cVar2 = *(char *)((int)param_2 + 2);
      puVar14[5] = cVar2;
      if (cVar2 == '\0') {
        puVar14[7] = 2;
        puVar14[6] = 0xc2;
        puVar14[8] = *(undefined1 *)((int)param_2 + 3);
        puVar14[9] = *(undefined1 *)(param_2 + 1);
        puVar14[10] = 0xc3;
        puVar14[0xb] = *(undefined1 *)((int)param_2 + 5);
        func_0x0c4349f0(puVar14 + 0xc,(undefined1 *)((int)param_2 + 6));
        cVar2 = *(char *)((int)param_2 + 5);
        puVar14[(byte)(cVar2 + 6) + 6] = 0xc4;
        puVar14[(byte)(cVar2 + 7) + 6] = 1;
        puVar14[(byte)(cVar2 + 8) + 6] = *(undefined1 *)(param_2 + 4);
        puVar14[(byte)(cVar2 + 9) + 6] = 0xc5;
        puVar14[(byte)(cVar2 + 10) + 6] = 2;
        puVar14[(byte)(cVar2 + 0xb) + 6] = *(undefined1 *)((int)param_2 + 0x12);
        cVar13 = cVar2 + '\r';
        puVar14[(byte)(cVar2 + 0xc) + 6] = *(undefined1 *)((int)param_2 + 0x13);
      }
      else if (cVar2 == '\x02') {
        puVar14[6] = 0xc3;
        puVar14[7] = 8;
        func_0x0c4349f0(puVar14 + 8,(undefined1 *)((int)param_2 + 0x17));
        cVar13 = '\n';
      }
      else {
        cVar13 = '\0';
      }
      puVar14 = puRam200bcc14;
      puRam200bcc14[(byte)(cVar13 + 6)] = 0xc1;
      puVar14[(byte)(cVar13 + 7)] = 2;
      puVar14[(byte)(cVar13 + 8U)] = *(undefined1 *)((int)param_2 + 0x25);
      puVar14[(byte)(cVar13 + 9)] = *(undefined1 *)((int)param_2 + 0x26);
      puVar14[1] = cVar13 + 8U;
      *puVar14 = 0xe6;
    }
    if ((iRam200bbb88 != 0) && (*(code **)(iRam200bbb88 + 8) != (code *)0x0)) {
      (**(code **)(iRam200bbb88 + 8))(param_2,5);
    }
    goto LAB_0c10e8e6;
  }
  if (param_1 == 9) {
    uRam200bcd4a = *(ushort *)(param_2 + 2);
    if (uRam200bcd48 < uRam200bcd4a) {
      uRam200bbc30 = 0xe0;
    }
    else {
      func_0x0c4349f0(uRam200bcd3c,param_2[1]);
    }
    goto LAB_0c10e8e6;
  }
  if (param_1 != 2) goto LAB_0c10e8e6;
  cVar2 = *(char *)((int)param_2 + 3);
  if (cRam200a1996 == cVar2) {
    puVar10 = param_2;
    puVar4 = (undefined4 *)0x200bbb37;
    do {
      puVar15 = puVar4;
      puVar12 = puVar10;
      uVar9 = puVar12[1];
      puVar10 = puVar12 + 2;
      *puVar15 = *puVar12;
      puVar15[1] = uVar9;
      puVar4 = puVar15 + 2;
    } while (puVar10 != param_2 + 8);
    puVar15[2] = *puVar10;
    uVar1 = *(undefined2 *)(puVar12 + 3);
    *(undefined1 *)((int)puVar15 + 0xe) = *(undefined1 *)((int)puVar12 + 0xe);
    if (cVar2 == '\x04') {
      cRam200bcd39 = '\x02';
    }
    else {
      cRam200bcd39 = -0x80;
    }
    *(undefined2 *)(puVar15 + 3) = uVar1;
  }
  cVar2 = cRam200bcd39;
  uVar3 = uRam200bbb39;
  if (*(char *)((int)param_2 + 0x26) == '\x02') goto LAB_0c10e8e6;
  cVar13 = cRam200bbb3a;
  if (cRam200bcd39 == '\x02') {
    bVar17 = cRam200bbb3a == '\x04';
LAB_0c10eb34:
    if (!bVar17) goto LAB_0c10e8e6;
  }
  else {
    if (cRam200bcd39 == '\x03') {
      bVar17 = cRam200bbb3a == '\x05';
      goto LAB_0c10eb34;
    }
    if (cRam200bbb3a == -0x7d) {
      cVar13 = '\x06';
    }
  }
  puVar5 = (undefined2 *)FUN_0c10e820(0xc);
  if (puVar5 != (undefined2 *)0x0) {
    *(undefined1 *)(puVar5 + 4) = uVar3;
    *puVar5 = 0x111;
    *(char *)((int)puVar5 + 9) = cVar13;
    *(char *)(puVar5 + 5) = cVar2;
    func_0x0c1166b8();
  }
LAB_0c10e8e6:
  if (uRam200bbd18 == param_1) {
    uRam200bbc30 = *(undefined1 *)param_2;
    uRam200bbd18 = 0xff;
    category_on_create(uRam200bb7e8);
  }
  return;
}


