/* check_course_and_send_report @ 0xc5aa0cc */

void check_course_and_send_report(undefined4 param_1)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  uint unaff_r4;
  uint *unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined2 uVar4;
  uint uVar5;
  
  func_0x0c9b2348(param_1);
  func_0x0c9b24e8(*unaff_r6);
  puVar1 = puRam0c5aa0f8;
  if (unaff_r4 == 0xffffffff) {
    unaff_r4 = *unaff_r5;
    if (0x12 < (int)unaff_r4) goto code_r0x0c5aa09c;
code_r0x0c5aa04c:
    if (unaff_r4 == 2) {
      uVar4 = 2;
      goto code_r0x0c5aa056;
    }
    uVar5 = unaff_r4 & 0xffff;
  }
  else {
    if (*puRam0c5aa0f8 == unaff_r4) {
      func_0x0c130d74(6,uRam0c5aa118,uRam0c5aa0f0,uRam0c5aa0ec);
      return;
    }
    if ((int)unaff_r4 < 0x13) goto code_r0x0c5aa04c;
code_r0x0c5aa09c:
    unaff_r4 = 3;
    func_0x0c130d74(6,uRam0c5aa108,uRam0c5aa0f0,uRam0c5aa0ec);
    uVar5 = unaff_r4;
  }
  uVar4 = (undefined2)uVar5;
  *unaff_r5 = unaff_r4;
code_r0x0c5aa056:
  piVar2 = piRam0c5aa0fc;
  if (*piRam0c5aa0fc != 0) {
    func_0x0c9b3a34(uRam0c5aa100);
    func_0x0c9b2b20(*piVar2);
    *piVar2 = 0;
  }
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
  pcVar3 = *(code **)(iRam0c5aa104 + 4);
  *(undefined2 *)(unaff_r7 + 8) = uVar4;
  *(undefined2 *)(unaff_r7 + 10) = 0x41;
  (*pcVar3)(unaff_r7 + 4);
  *puVar1 = unaff_r4;
  return;
}

