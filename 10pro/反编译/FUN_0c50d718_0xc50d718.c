// FUN_0c50d718 @ 0xc50d718  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c50d718(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  FUN_0c4ca728();
  if ((iRam20117754 == 0) || (iVar2 = FUN_0c5132b0(), iVar2 != 0)) {
    cVar1 = (char)unaff_r4[1];
  }
  else {
    iVar2 = *unaff_r4;
    cVar1 = (char)unaff_r4[1];
    if (iVar2 != 0x32b) {
      func_0x0c4c8980();
      *(char *)(unaff_r7 + 0x140) = cVar1;
      iVar5 = unaff_r4[2];
      iVar7 = unaff_r4[3];
      iVar4 = unaff_r4[4];
      iVar6 = unaff_r4[5];
      *(int *)(unaff_r7 + 0x128) = iVar2;
      *(int *)(unaff_r7 + 0x130) = iVar5;
      *(int *)(unaff_r7 + 0x134) = iVar7;
      *(int *)(unaff_r7 + 0x138) = iVar4;
      *(int *)(unaff_r7 + 0x13c) = iVar6;
      FUN_0c4ee2c0(0x1f,0,0,1);
      uRam20117764 = 0;
      return;
    }
  }
  if (cVar1 == '\x03') {
    FUN_0c4ee2c0(0x2c,0,0);
  }
  else {
    if (unaff_r6 == 0) {
      uRam20117764 = 1;
      CURLOPT_USERPWD();
      FUN_0c50d348(*unaff_r4,unaff_r4[5],unaff_r4[2],unaff_r4[3]);
      uRam20117764 = 0;
      return;
    }
    FUN_0c130d20(6,0x2cbc2484,0x2cb7aa24,0x2cd2c6cc);
    if (iRam20117750 != 0) {
      uVar3 = FUN_0c4caffc(iRam20117750,0);
      func_0x0c4c8628(uVar3,0xc0);
      func_0x0c4c83f8(uVar3,0);
      func_0x0c4c9188(uVar3,9,0);
      dollarsuperior(uVar3,0xf0019,_FUN_0c50d76c,0);
    }
  }
  iVar2 = *unaff_r4;
  if ((iVar2 == 0x11) || (iVar2 == 10)) {
    iVar2 = FUN_0c31afe0(0x2cbbcf9c,0);
    if (iVar2 == 0) {
      func_0x0c4c8980();
      *(char *)(unaff_r7 + 0x140) = (char)unaff_r4[1];
      *(int *)(unaff_r7 + 0x128) = *unaff_r4;
      iVar2 = unaff_r4[3];
      iVar5 = unaff_r4[4];
      iVar7 = unaff_r4[5];
      *(int *)(unaff_r7 + 0x130) = unaff_r4[2];
      *(int *)(unaff_r7 + 0x134) = iVar2;
      *(int *)(unaff_r7 + 0x138) = iVar5;
      *(int *)(unaff_r7 + 0x13c) = iVar7;
      FUN_0c4ee2c0(0x33,0,0,1);
      uRam20117764 = 0;
      return;
    }
    iVar2 = *unaff_r4;
  }
  FUN_0c4bb1a8(10,iVar2,unaff_r4[2],unaff_r4[3]);
  uRam20117764 = 0;
  return;
}


