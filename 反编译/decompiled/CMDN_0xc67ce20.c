/* CMDN @ 0xc67ce20 */

int CMDN(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  uint *unaff_r10;
  int unaff_r11;
  bool bVar5;
  
LAB_0c67d268:
  bVar5 = (uint)(param_4 <= unaff_r6) <= param_3 - param_2;
  if (param_3 <= param_2 && bVar5) {
    unaff_r6 = param_4;
  }
  if (param_3 <= param_2 && bVar5) {
    unaff_r7[4] = param_2;
  }
  unaff_r9 = unaff_r9 + 1;
  pcVar2 = (char *)func_0x0c1245e4();
  if (pcVar2 != (char *)0x0) {
    do {
      if ((((pcVar2[1] != '.') || (pcVar2[2] != '\0')) &&
          ((pcVar2[1] != '.' || ((pcVar2[2] != '.' || (pcVar2[3] != '\0')))))) && (*pcVar2 == '\b'))
      {
        unaff_r7[5] = pcVar2 + 1;
        iVar1 = func_0x0c130890(pcVar2 + 1);
        if ((iVar1 != 0) && (iVar1 = func_0x0c130890(unaff_r7[5]), iVar1 == 0))
        goto code_r0x0c67d20c;
      }
      pcVar2 = (char *)func_0x0c1245e4();
      if (pcVar2 == (char *)0x0) break;
    } while( true );
  }
  goto code_r0x0c67d280;
code_r0x0c67d20c:
  func_0x0c4c89d4(unaff_r7 + 8,0,0x100);
  iVar1 = func_0x0c4c8604();
  uVar3 = uRam0c67d2d0;
  if (*(char *)(iVar1 + unaff_r11 + -1) != '/') {
    uVar3 = uRam0c67d2d4;
  }
  func_0x0c12a910(unaff_r7 + 8,0x100,uVar3);
  iVar1 = func_0x0c12abe4(unaff_r7 + 8,uRam0c67d2d8,unaff_r7 + 6);
  if (iVar1 != 1) {
    bVar5 = 0xfffffffe < unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    unaff_r7[4] = unaff_r7[4] + (uint)bVar5;
    func_0x0c130c2c(unaff_r7[1],unaff_r7 + 8,*unaff_r7);
    unaff_r9 = unaff_r7[0x53];
code_r0x0c67d280:
    func_0x0c1245b8();
    uVar4 = unaff_r7[4];
    *unaff_r10 = unaff_r6;
    unaff_r10[1] = uVar4;
    return unaff_r9;
  }
  param_4 = unaff_r7[6];
  uVar4 = unaff_r7[7];
  unaff_r7[5] = uVar4;
  if (uVar4 < (uint)unaff_r7[2] || unaff_r7[2] - uVar4 < (uint)(param_4 <= (uint)unaff_r7[3])) {
    unaff_r7[3] = param_4;
    func_0x0c130c2c(unaff_r7[1],unaff_r7 + 8,*unaff_r7);
    param_4 = unaff_r7[3];
    unaff_r7[2] = unaff_r7[5];
  }
  param_3 = unaff_r7[4];
  param_2 = unaff_r7[5];
  goto LAB_0c67d268;
}

