//  @ 0xc1a0f30  (thumb)

void FUN_0c1a0f30(int *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  if (*param_2 == '\a') {
    if (cRam200be42b == '\x01') {
      if (iRam200a1ab4 != 2) {
        return;
      }
      pcVar5 = *(code **)(*param_1 + 8);
    }
    else {
      pcVar5 = *(code **)(*param_1 + 0xc);
    }
    goto LAB_0c1a0f58;
  }
  if (*param_2 != '\x01') {
    return;
  }
  uVar6 = *(undefined4 *)(param_2 + 0x14);
  uVar7 = (uint)(byte)param_2[0xb];
  func_0x0c06b0e8(6,0x2c676a45,0x2c676a0c,param_2[10],uVar7,uVar6);
  if (*(short *)(param_2 + 8) == 0x32b) {
    func_0x0c06b0e8(6,0x2c676a5c,0x2c676a0c,0x32b,uVar7,uVar6);
    return;
  }
  if ((cRam200be42c == '\x01') && (param_2[0xb] != '\x02')) {
    bVar4 = param_2[0xd] ^ 1;
  }
  else {
    bVar4 = 0;
  }
  *(byte *)((int)param_1 + 0x32) = bVar4;
  func_0x0c06b0e8(6,0x2c676a84,0x2c676a0c,bVar4,uVar7,uVar6);
  if ((*(char *)((int)param_1 + 0x32) == '\0') && (*(char *)((int)param_1 + 0x33) == '\0')) {
    cVar1 = param_2[10];
    if (cVar1 == '\x02') {
      if (param_2[0xb] == '\x01') {
LAB_0c1a1350:
        iVar3 = *param_1;
        if (*(int *)(param_2 + 0x14) != 0) {
          (**(code **)(iVar3 + 0xc))(param_1);
          if (param_1[8] != 0) {
            func_0x0c187a16(param_1);
            param_1[8] = 0;
          }
          iVar3 = func_0x0c187a54(param_1);
          uVar6 = 0x2c676b7c;
          param_1[8] = iVar3;
LAB_0c1a11b2:
          func_0x0c06b0e8(6,uVar6,0x2c676a0c);
          return;
        }
        goto LAB_0c1a1180;
      }
    }
    else if (cVar1 != '\x01') {
      if (cVar1 == '\x03') {
        if (param_2[0xb] == '\x01') {
          return;
        }
      }
      else if (cVar1 != '\x0f') {
        if (cVar1 != '\x0e') {
          return;
        }
        if (param_2[0xb] != '\x01') {
          return;
        }
        goto LAB_0c1a1350;
      }
      pcVar5 = *(code **)(*param_1 + 0xc);
      goto LAB_0c1a0f58;
    }
    iVar3 = *param_1;
  }
  else {
    uStack_24 = 0;
    uStack_22 = 0;
    uVar2 = func_0x0c181344();
    cVar1 = func_0x0c18135c(uVar2,4);
    uStack_24 = CONCAT11(-0x24 - cVar1,cVar1);
    cVar1 = param_2[10];
    if (cVar1 == '\x03') {
      if (param_2[0xb] != '\0') {
        return;
      }
LAB_0c1a0ff6:
      if (param_1[9] != 0) {
        func_0x0c187a16(param_1);
        param_1[9] = 0;
      }
      iVar3 = func_0x0c187a54(param_1);
      param_1[9] = iVar3;
      func_0x0c4349c0(param_1 + 0xe,0,0x28);
      *(undefined1 *)((int)param_1 + 0x33) = 1;
      *(undefined1 *)(param_1 + 0x1d) = 0;
      *(undefined1 *)(param_1 + 0xd) = 0;
      uStack_22 = func_0x0c19f224(param_1,*(undefined2 *)(param_2 + 8));
      if (param_1[5] != 0) {
        func_0x0c3ff978();
      }
      iVar3 = func_0x0c40400c(&uStack_24);
      param_1[5] = iVar3;
      func_0x0c06b0e8(6,0x2c676aa0,0x2c676a0c);
      (**(code **)(*param_1 + 8))(param_1);
      func_0x0c18795c(param_1,0x2c6784b0,0,0,0);
      func_0x0c18795c(param_1,0x2c6763d8,0,0,0);
      func_0x0c18795c(param_1,0x2c646fbc,0,0,3);
      func_0x0c4349c0(param_1 + 0xe,0,0x28);
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      func_0x0c19a874(param_1,0,0x2c676ab5,(undefined1)uStack_24,uStack_24._1_1_,uStack_22);
      return;
    }
    if (cVar1 == '\x0f') {
      if (param_2[0xb] != '\x01') {
        return;
      }
      goto LAB_0c1a0ff6;
    }
    if (cVar1 != '\x02') {
      if (cVar1 != '\x05') {
        if (cVar1 == '\x06') {
          if (*(char *)((int)param_1 + 0x33) == '\0') {
            return;
          }
          func_0x0c06b0e8(6,0x2c676b3f,0x2c676a0c,*(char *)((int)param_1 + 0x33),uVar7,uVar6);
          if (param_1[9] != 0) {
            func_0x0c187a16(param_1);
            param_1[9] = 0;
          }
          func_0x0c4349c0(param_1 + 0xe,0,0x28);
          iVar3 = func_0x0c187a54(param_1);
          param_1[9] = iVar3;
          if (param_1[5] != 0) {
            func_0x0c3ff978();
          }
          uStack_22 = func_0x0c19f224(param_1,*(undefined2 *)(param_2 + 8));
          iVar3 = func_0x0c40400c(&uStack_24);
          param_1[5] = iVar3;
          *(undefined1 *)(param_1 + 0xd) = 0;
          return;
        }
        if (cVar1 != '\x19') {
          return;
        }
        if (*(char *)((int)param_1 + 0x33) == '\0') {
          return;
        }
        cVar1 = (char)param_1[0x1d] + '\x01';
        *(char *)(param_1 + 0x1d) = cVar1;
        func_0x0c06b0e8(6,0x2c676b5a,0x2c676a0c,cVar1,uVar7,uVar6);
        if (param_1[9] != 0) {
          func_0x0c187a16(param_1);
          param_1[9] = 0;
        }
        if (2 < *(byte *)(param_1 + 0x1d)) {
          return;
        }
        if (param_1[10] != 0) {
          func_0x0c187a16(param_1);
          param_1[10] = 0;
        }
        iVar3 = func_0x0c187a54(param_1);
        param_1[10] = iVar3;
        return;
      }
      if (*(char *)((int)param_1 + 0x33) == '\0') {
        return;
      }
      if (param_1[9] != 0) {
        func_0x0c187a16(param_1);
        param_1[9] = 0;
      }
      func_0x0c06b0e8(6,0x2c676b23,0x2c676a0c);
      if (param_1[5] == 0) {
        return;
      }
      func_0x0c3ff978();
      param_1[5] = 0;
      return;
    }
    if (*(char *)((int)param_1 + 0x33) == '\0') {
      if (*(char *)((int)param_1 + 0x32) == '\0') {
        return;
      }
      (**(code **)(*param_1 + 0xc))(param_1);
      if (param_1[8] != 0) {
        func_0x0c187a16(param_1);
        param_1[8] = 0;
      }
      iVar3 = func_0x0c187a54(param_1);
      uVar6 = 0x2c676b6e;
      param_1[8] = iVar3;
      goto LAB_0c1a11b2;
    }
    if (param_1[9] != 0) {
      func_0x0c187a16(param_1);
      param_1[9] = 0;
    }
    *(undefined1 *)((int)param_1 + 0x33) = 0;
    func_0x0c187988(param_1,0x2c6784b0,0,0);
    func_0x0c187988(param_1,0x2c6763d8,0,0);
    func_0x0c1879ac(param_1,0x2c674c80,0,0);
    func_0x0c1879ac(param_1,0x2c676460,0,0);
    func_0x0c1879ac(param_1,0x2c676458,0,0);
    func_0x0c1879ac(param_1,0x2c6763e8,0,0);
    func_0x0c187988(param_1,0x2c646fbc,0,3);
    if (param_1[5] != 0) {
      func_0x0c3ff978();
      param_1[5] = 0;
    }
    (**(code **)(*param_1 + 0xc))(param_1);
    func_0x0c06b0e8(6,0x2c676ae9,0x2c676a0c);
    func_0x0c19a874(param_1,0,0x2c676b00);
    if (cRam200be42b != '\x01') {
      return;
    }
    iVar3 = *param_1;
    if (*(int *)(param_2 + 0x14) != 0) {
      (**(code **)(iVar3 + 0xc))(param_1);
      if (param_1[8] != 0) {
        func_0x0c187a16(param_1);
        param_1[8] = 0;
      }
      iVar3 = func_0x0c187a54(param_1);
      uVar6 = 0x2c676b15;
      param_1[8] = iVar3;
      goto LAB_0c1a11b2;
    }
  }
LAB_0c1a1180:
  pcVar5 = *(code **)(iVar3 + 8);
LAB_0c1a0f58:
  (*pcVar5)(param_1);
  return;
}


