// FUN_0c9ab58a @ 0xc9ab58a  (thumb)

void FUN_0c9ab58a(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_r3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = *in_r3;
  iVar2 = func_0x0ca01398(0x2013ed74);
  if (iVar2 == 0) {
    piVar3 = (int *)func_0x0ca00c98(0x2013ed74);
    while (piVar3 != (int *)0x0) {
      if (iVar6 == piVar3[1]) {
        piVar4 = (int *)*piVar3;
        goto joined_r0x0c9ab5ba;
      }
      piVar3 = (int *)func_0x0ca00fb8(0x2013ed74);
    }
  }
LAB_0c9ab5d0:
  FUN_0c9ab314(0,iVar6);
LAB_0c9ab5e8:
  iVar2 = iRam2013ee04;
  uVar5 = (int)cRam2013ee00 - 1;
  cVar1 = (char)uVar5;
  if (0 < cRam2013ee00) {
    uVar5 = uVar5 & 0xff;
    cRam2013ee00 = cVar1;
    if (cVar1 != '\0') goto code_r0x0c9ab606;
    bVar7 = iRam2013ee04 != 0;
    iRam2013ee04 = 0;
    if (bVar7) goto LAB_0c9ab614;
  }
  FUN_0c130d20(6,0x2ccac310,0x2ccabec8,0x2cdbb244);
  return;
joined_r0x0c9ab5ba:
  if (piVar4 == (int *)0x0) goto LAB_0c9ab5d0;
  if ((code *)piVar4[0xd] != (code *)0x0) {
    (*(code *)piVar4[0xd])(*piVar3,0x15,0);
    goto LAB_0c9ab5d0;
  }
  piVar4 = (int *)*piVar4;
  goto joined_r0x0c9ab5ba;
code_r0x0c9ab606:
  func_0x0ca00680(0x2013ee04,0x2013ee08,uVar5 << 2);
  *(undefined4 *)((short)uVar5 * 4 + 0x2013ee04) = 0;
  if (iVar2 != 0) {
LAB_0c9ab614:
    *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xbf;
    if (*(int *)(iVar2 + 0x30) != 0) {
      func_0x0ca000c0(*(int *)(iVar2 + 0x30),1);
    }
  }
  goto LAB_0c9ab5e8;
}


