/* readFile @ 0xc3eec64 */

undefined4 readFile(void)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  code *pcVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int in_r12;
  
  pcVar5 = pcRam0c3eec6c;
  uVar7 = *(undefined4 *)(in_r12 + 4);
  if (*(code **)(unaff_r5 + 0x18) == pcRam0c3eec6c) {
    pcVar3 = *(code **)(unaff_r5 + 0x14);
    uVar9 = 0;
    pcVar6 = pcRam0c3eecb0;
    if (pcVar3 != pcRam0c3eecb0) {
code_r0x0c3eeb9c:
      pcVar6 = pcRam0c3eecb0;
      (*pcVar3)();
    }
  }
  else {
    uVar9 = (**(code **)(unaff_r5 + 0x18))();
    pcVar3 = *(code **)(*unaff_r4 + 0x14);
    pcVar6 = pcRam0c3eecb0;
    if (pcVar3 != pcRam0c3eecb0) goto code_r0x0c3eeb9c;
  }
  func_0x0c130d74(3,uRam0c3eec70,uVar7,uVar9);
  if ((*(code **)(*unaff_r4 + 0x18) != pcVar5) &&
     (iVar2 = (**(code **)(*unaff_r4 + 0x18))(), iVar2 != 0)) {
    iVar2 = *unaff_r4;
    iVar8 = unaff_r4[5];
    if (*(code **)(iVar2 + 0x18) == pcVar5) {
      uVar7 = 0;
    }
    else {
      uVar7 = (**(code **)(iVar2 + 0x18))();
      iVar2 = *unaff_r4;
    }
    iVar10 = unaff_r4[1];
    if (*(code **)(iVar2 + 0x40) == pcRam0c3eeca0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(iVar2 + 0x40))();
      iVar2 = *unaff_r4;
    }
    pcVar5 = *(code **)(iVar2 + 0x14);
    if (pcVar5 != pcVar6) {
      *(undefined4 *)(unaff_r7 + 4) = uVar9;
      (*pcVar5)();
      uVar9 = *(undefined4 *)(unaff_r7 + 4);
    }
    func_0x0c360e68(iVar8,uVar7,iVar10,uVar9);
    func_0x0c130d74(6,uRam0c3eeca4,uRam0c3eec8c,uRam0c3eec88);
  }
  if (*(char *)(unaff_r4[5] + 0x150) == '\x02') {
    if ((*(code **)(*unaff_r4 + 0x50) != pcRam0c3eec84) &&
       (iVar2 = (**(code **)(*unaff_r4 + 0x50))(), iVar2 != 0)) {
      return 0;
    }
    func_0x0c130d74(3,uRam0c3eec90,uRam0c3eec8c,uRam0c3eec88);
    return 0xffffffff;
  }
  if (*(char *)(unaff_r4[5] + 0x150) == '\x03') {
    iVar2 = func_0x0c6896b8(300);
    unaff_r4[0x26] = iVar2;
    return 0;
  }
  iVar2 = (**(code **)(*unaff_r4 + 0x44))();
  if (iVar2 != 0) {
    func_0x0c124610();
    func_0x0c130d74(4,uRam0c3eecac,uRam0c3eec8c,uRam0c3eec88);
    return 0xffffffff;
  }
  uVar4 = (uint)*(byte *)(unaff_r4[5] + 0xb5);
  uVar7 = uRam0c3eecb4;
  if (uVar4 < 3) {
    uVar7 = *(undefined4 *)(iRam0c3eec74 + uVar4 * 4);
  }
  func_0x0c67de50(*(undefined4 *)(unaff_r4[5] + 0xb8));
  func_0x0c12ba00(unaff_r4[2],uRam0c3eec78,unaff_r4[1],uVar7);
  pcVar5 = *(code **)(*unaff_r4 + 0x54);
  iVar2 = unaff_r4[2];
  if (pcVar5 == pcRam0c3eec7c) {
    if (0x82 < *(byte *)(unaff_r4 + 0x27) - 10) {
      func_0x0c12b9a8(uRam0c3eec94);
      cVar1 = (char)unaff_r4[0x27];
      goto joined_r0x0c3eeb12;
    }
    uVar7 = *(undefined4 *)(iRam0c3eec80 + (*(byte *)(unaff_r4 + 0x27) - 10) * 4);
  }
  else {
    *(int *)(unaff_r7 + 4) = iVar2;
    uVar7 = (*pcVar5)();
    iVar2 = *(int *)(unaff_r7 + 4);
  }
  func_0x0c12b9a8(uVar7,iVar2);
  cVar1 = (char)unaff_r4[0x27];
joined_r0x0c3eeb12:
  if (cVar1 == '\r') {
    func_0x0c4c89d4(unaff_r7 + 0xc,0,0x32);
    func_0x0c31ae04(uRam0c3eec98,unaff_r7 + 0xc,0);
    func_0x0c12ba00(unaff_r4[2],uRam0c3eec9c,unaff_r7 + 0xc);
  }
  return 0;
}

