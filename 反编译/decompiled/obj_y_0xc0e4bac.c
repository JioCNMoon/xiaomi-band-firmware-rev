/* obj_y @ 0xc0e4bac */

int obj_y(undefined2 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *unaff_r4;
  uint uVar4;
  int unaff_r5;
  int *unaff_r8;
  int iVar5;
  bool bVar6;
  
  if (unaff_r5 == param_3) {
    *(undefined2 *)(unaff_r4 + 0x1e) = param_1;
    iVar1 = iRam0c0e4654;
    unaff_r8 = unaff_r4 + 0x1e;
    unaff_r4[0x22] = iRam0c0e4650;
    unaff_r4[0x21] = (int)unaff_r4;
    unaff_r4[0x1f] = param_4 * unaff_r4[3];
    unaff_r4[0x23] = iVar1;
    unaff_r4[0x20] = param_2;
    iVar1 = func_0x0c0e32a4(unaff_r8);
    if (iVar1 < 0) {
      func_0x0c130d74(3,uRam0c0e4664,uRam0c0e465c,iVar1);
      func_0x0c13904c();
      return iVar1;
    }
    pcVar3 = *(code **)(*unaff_r4 + 0x14);
    if ((pcVar3 != (code *)0x0) && (iVar1 = (*pcVar3)(*unaff_r4,pcVar3,0,0), iVar1 != -0x26)) {
      unaff_r5 = unaff_r4[3];
      if (unaff_r4[0x39] == 0) goto code_r0x0c0e462e;
      goto code_r0x0c0e456c;
    }
  }
  else {
    func_0x0c1241d4(uRam0c0e466c,0x3f8,0);
code_r0x0c0e462e:
    iVar1 = func_0x0c139090(unaff_r5 << 3);
    unaff_r4[0x39] = iVar1;
    if (iVar1 == 0) {
      iVar1 = -0xc;
      goto code_r0x0c0e4610;
    }
code_r0x0c0e456c:
    iVar1 = unaff_r5;
    if (unaff_r5 != 0) {
      uVar4 = 0;
      iVar2 = *unaff_r4;
      iVar5 = 0;
      iVar1 = 0;
      pcVar3 = *(code **)(iVar2 + 0x14);
      while (pcVar3 != (code *)0x0) {
        iVar2 = (*pcVar3)(iVar2,pcVar3,uVar4,iVar5);
        if (iVar2 == 0) {
          iVar2 = unaff_r4[0x39];
          *(uint *)(iVar2 + iVar1 * 8) = uVar4;
          *(int *)(iVar2 + iVar1 * 8 + 4) = iVar5;
          iVar1 = iVar1 + 1;
        }
        if ((uint)unaff_r4[3] <= uVar4 + 1) break;
        iVar2 = *unaff_r4;
        bVar6 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + (uint)bVar6;
        pcVar3 = *(code **)(iVar2 + 0x14);
      }
      unaff_r5 = iVar1 >> 0x1f;
    }
    unaff_r4[0x3a] = iVar1;
    unaff_r4[0x3b] = unaff_r5;
  }
  iVar1 = func_0x0c0f009c();
  if (-1 < iVar1) {
    return iVar1;
  }
  func_0x0c130d74(3,uRam0c0e4668,uRam0c0e465c,-iVar1);
  func_0x0c13904c(unaff_r4[0x39]);
code_r0x0c0e4610:
  func_0x0c0e3380(unaff_r8);
  func_0x0c13904c();
  return iVar1;
}

