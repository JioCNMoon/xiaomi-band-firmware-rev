// FUN_0c3fbba0 @ 0xc3fbba0  (FUN_0c3a2658)

void FUN_0c3fbba0(char *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_18;
  uint uStack_14;
  
  if (*param_1 != '\0') {
    func_0x0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd19170,*param_1);
    return;
  }
  pcVar3 = *(char **)(param_1 + 0x18);
  if (*pcVar3 == '\r') {
    uVar5 = (uint)(byte)pcVar3[1];
    if (uVar5 == 0) {
      uVar4 = (uint)(byte)pcVar3[0xc];
      if (4 < uVar4) {
        func_0x0c130d20(3,0x2cb8681c,0x2cb86678,0x2cd19170);
        return;
      }
      func_0x0c130d20(6,0x2cb86844,0x2cb86678,0x2cd19170,uVar4);
      if (uVar4 == 2) {
        func_0x0c5f7ad0(0x2cb8687c,0x2cb3f80c);
        func_0x0c180398(0x2cb7ea58);
        return;
      }
      uVar1 = func_0x0c607798();
      if (uVar1 != uVar4) {
        func_0x0c6077ac(uVar4);
        uStack_18 = uVar5;
        uStack_14 = uVar5;
        func_0x0c12a8bc(&uStack_18,8,0x2cbbd668,uVar4);
        iVar2 = func_0x0c31ad64(0x2cb60c60,&uStack_18);
        if (iVar2 != 0) {
          func_0x0c130d20(3,0x2cb868c0,0x2cb86678,0x2cd19170);
          return;
        }
        func_0x0c31ac44();
        func_0x0c130d20(6,0x2cb868f0,0x2cb86678,0x2cd19170);
        func_0x0c9aeae8(0x2cb86920);
        return;
      }
      goto LAB_0c3fbc72;
    }
  }
  else {
    func_0x0c124180(0x2cb866f8,0x2cb,0);
  }
  func_0x0c124180(0x2cb866f8,0x2cc,0);
LAB_0c3fbc72:
  func_0x0c130d20(6,0x2cb86890,0x2cb86678,0x2cd19170);
  return;
}


