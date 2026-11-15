/* LFUF @ 0xc165188 */

void LFUF(void)

{
  char cVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r4;
  char *unaff_r6;
  uint uVar12;
  undefined8 uVar13;
  undefined4 *in_stack_00000018;
  int in_stack_0000001c;
  
code_r0x0c165188:
  func_0x0c1663d0();
  func_0x0c4c8414(0x40,uRam0c1651d8);
code_r0x0c1650a6:
  do {
    if (unaff_r4 != 0) {
      in_stack_00000018 = (undefined4 *)0x0;
      uVar13 = func_0x0c164e3c(&stack0x00000018);
      puVar4 = in_stack_00000018;
      uVar7 = (uint)uVar13;
      if (in_stack_00000018 != (undefined4 *)0x0) {
        if ((code *)*in_stack_00000018 != (code *)0x0) {
          uVar7 = (*(code *)*in_stack_00000018)(in_stack_00000018[6]);
        }
        if (*(char *)(puVar4 + 4) != '\0') {
          uVar7 = func_0x0c147124(puVar4 + 1);
        }
        puVar3 = puRam0c1651d0;
        uVar8 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar8 = getBasePriority();
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(0x80);
        }
        if (0 < *piRam0c1651b4) {
          uVar10 = *puRam0c1651d0;
          *piRam0c1651b4 = *piRam0c1651b4 + -1;
          uVar10 = uVar10 + 1;
          uVar7 = -uVar10 & 0x3f;
          uVar11 = uVar10 & 0x3f;
          if ((int)uVar10 < 1) {
            uVar11 = -uVar7;
          }
          *puVar3 = uVar11;
        }
        uVar13 = CONCAT44(uVar8,uVar7);
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(uVar8 & 0xff);
        }
        *piRam0c1651d4 = *piRam0c1651d4 + 1;
      }
      func_0x0c166594((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      *unaff_r6 = '\x01';
      func_0x0c164eb4();
    }
    in_stack_00000018 = (undefined4 *)0x0;
    func_0x0c164e3c(&stack0x00000018);
    if ((in_stack_00000018 != (undefined4 *)0x0) && (*unaff_r6 != '\x03')) {
      in_stack_0000001c = 0;
      func_0x0c12a35c();
      if (in_stack_0000001c < 1) {
        func_0x0c164e08();
      }
    }
    while( true ) {
      in_stack_0000001c = 0;
      func_0x0c12a35c();
      iVar5 = func_0x0c146998();
      if (iVar5 < 0) {
        func_0x0c4c8414(0x42,uRam0c1651a4,iVar5,in_stack_0000001c);
      }
      in_stack_00000018 = (undefined4 *)0x0;
      func_0x0c4c8994();
      *piRam0c1651a8 = *piRam0c1651a8 + 1;
      func_0x0c4c886c();
      puVar3 = puRam0c1651ac;
      if ((*unaff_r6 == '\x02') && (uVar7 = *puRam0c1651ac, (int)(uVar7 << 0x1e) < 0)) {
        *unaff_r6 = '\0';
        *puVar3 = uVar7 & 0xfffffffd;
      }
      uVar7 = *puVar3 & 1;
      if (uVar7 != 0) {
        *puVar3 = *puVar3 & 0xfffffffe;
      }
      if (uVar7 != 0) {
        uVar7 = 1;
      }
      uVar8 = *puVar3 & 4;
      if (uVar8 != 0) {
        *puVar3 = *puVar3 & 0xfffffffb;
      }
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      uVar11 = *puVar3 & 8;
      if (uVar11 != 0) {
        *puVar3 = *puVar3 & 0xfffffff7;
      }
      if (uVar11 != 0) {
        uVar11 = 1;
      }
      uVar10 = *puVar3 & 0x10;
      if (uVar10 != 0) {
        uVar10 = 1;
        *puVar3 = *puVar3 & 0xffffffef;
      }
      func_0x0c4c8c04();
      cVar1 = *unaff_r6;
      if (cVar1 == '\x01') {
        func_0x0c164e3c(&stack0x00000018);
        if ((in_stack_00000018 != (undefined4 *)0x0) ||
           (iVar5 = func_0x0c166394(), unaff_r4 = uVar10, uVar12 = uVar10, iVar5 != 0)) {
          unaff_r4 = 1;
          uVar12 = 1;
        }
      }
      else if (cVar1 == '\x03') {
        if (uVar7 == 0) {
          uVar8 = 0;
          uVar10 = 0;
        }
        unaff_r4 = uVar7;
        uVar12 = 0;
      }
      else {
        unaff_r4 = (uint)(cVar1 == '\0');
        uVar12 = 0;
      }
      uVar9 = *puRam0c1651b0 + 1;
      *puRam0c1651b0 = uVar9;
      if (uVar9 == (uVar9 / 200) * 200) {
        func_0x0c4c8414(0x48,uRam0c1651b8,*unaff_r6,uVar8);
      }
      if (uVar12 != 0) {
        func_0x0c164e80();
        func_0x0c16659e();
        *unaff_r6 = '\0';
      }
      if (uVar11 != 0) {
        func_0x0c1665d0();
        func_0x0c166414(0);
        func_0x0c16665c();
        func_0x0c1663d0();
        *unaff_r6 = '\0';
      }
      if (uVar10 != 0) {
        func_0x0c164eec();
      }
      func_0x0c4c8994();
      if (uVar7 != 0) {
        func_0x0c166414(*puRam0c1651bc);
        *unaff_r6 = '\0';
        func_0x0c1665ba();
        func_0x0c164eec();
        func_0x0c1663d0();
      }
      if (uVar8 == 0) goto code_r0x0c1650a6;
      iVar5 = func_0x0c16634c();
      iVar6 = func_0x0c4c8994();
      *puRam0c1651c0 = 0;
      if (3000 < ((uint)(iVar6 * 1000) >> 4) - *piRam0c1651c4) break;
      if ((iVar5 == 0) || (iVar5 = func_0x0c166264(), iVar5 == 0)) {
        if ((code *)*puRam0c1651cc != (code *)0x0) {
          (*(code *)*puRam0c1651cc)();
        }
        goto code_r0x0c165188;
      }
      *unaff_r6 = '\x03';
    }
    func_0x0c4c8414(0x41,uRam0c1651c8);
    if ((code *)*puRam0c1651cc != (code *)0x0) {
      (*(code *)*puRam0c1651cc)();
    }
  } while( true );
}

