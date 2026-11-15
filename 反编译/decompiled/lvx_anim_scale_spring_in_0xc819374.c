/* lvx_anim_scale_spring_in @ 0xc819374 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_anim_scale_spring_in(void)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  uint unaff_r5;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  
  func_0x0c8547b0();
  func_0x0c1241d4(_DAT_0c8193e8,0x191);
  do {
    piVar2 = _DAT_0c8193f0;
    func_0x0c8547b0(3,_DAT_0c8193e4,_DAT_0c8193c0,0x19b);
    func_0x0c1241d4(_DAT_0c8193e8,0x19b,unaff_r5);
    piVar5 = (int *)piVar2[0x42];
    piVar2[0x42] = unaff_r5;
    if (piVar5 == (int *)0x0) {
code_r0x0c8191f4:
      func_0x0c1241d4(uRam0c8193c8,0x5f,0);
    }
    else {
      (**(code **)(*piVar5 + 4))();
      unaff_r5 = piVar2[0x42];
      if (unaff_r5 == 0) goto code_r0x0c8191f4;
    }
    iVar6 = piVar2[5];
    piVar5 = piVar2 + 4;
    *(int **)(unaff_r5 + 0x14) = piVar5;
    *(int *)(unaff_r5 + 0x18) = iVar6;
    *(uint *)piVar2[5] = unaff_r5 + 0x14;
    piVar2[5] = unaff_r5 + 0x14;
    pcVar3 = pcRam0c8193f4;
    pcVar7 = *(code **)(*(int *)(unaff_r5 + 0x10) + 0x10);
    piVar8 = piVar2 + 3;
    if (pcVar7 != pcRam0c8193f4) {
      (*pcVar7)(unaff_r5 + 0x10,piVar8);
    }
    iVar6 = piVar2[0x42];
    piVar2[8] = *(int *)(iVar6 + 0xc);
    piVar2[7] = iVar6 + 8;
    **(int **)(iVar6 + 0xc) = (int)(piVar2 + 7);
    *(int **)(iVar6 + 0xc) = piVar2 + 7;
    if (*(code **)(piVar2[6] + 0x10) != pcVar3) {
      (**(code **)(piVar2[6] + 0x10))(piVar2 + 6);
    }
    if ((int)((uint)*(byte *)(piVar2 + 0xd) << 0x1f) < 0) {
      unaff_r5 = piVar2[0xe];
    }
    else {
      unaff_r5 = (uint)(*(byte *)(piVar2 + 0xd) >> 1);
    }
  } while (unaff_r5 == 0);
  piVar9 = (int *)((int *)piVar2[5])[1];
  piVar4 = (int *)piVar2[5];
  while (piVar1 = piVar9, piVar5 != piVar4) {
    (**(code **)(piVar4[-1] + 8))(piVar4 + -1,piVar8,0);
    piVar9 = (int *)piVar1[1];
    piVar4 = piVar1;
  }
  func_0x0c80aa5c();
  iVar6 = func_0x0c80b4dc();
  *(char *)(piVar2 + 0x1a) = (char)iVar6;
  if (iVar6 == 0) {
    func_0x0c8547b0(3,uRam0c8193d0,_DAT_0c8193c0,0x1a0);
  }
  else {
    piVar4 = (int *)piVar2[5];
    piVar9 = (int *)piVar4[1];
    if (piVar5 != piVar4) {
      do {
        (**(code **)(piVar4[-1] + 8))(piVar4 + -1,piVar8,1,0);
        bVar10 = piVar5 != piVar9;
        piVar4 = piVar9;
        piVar9 = (int *)piVar9[1];
      } while (bVar10);
      piVar9 = (int *)((int *)piVar2[5])[1];
      piVar4 = (int *)piVar2[5];
      while (piVar1 = piVar9, piVar5 != piVar4) {
        (**(code **)(piVar4[-1] + 8))(piVar4 + -1,piVar8,2,0);
        piVar9 = (int *)piVar1[1];
        piVar4 = piVar1;
      }
    }
    if ((int)((uint)*(byte *)(piVar2 + 9) << 0x1f) < 0) {
      iVar6 = piVar2[0xb];
    }
    else {
      iVar6 = (int)piVar2 + 0x25;
    }
    iVar6 = (**(code **)(*piVar2 + 0xc0))(piVar2,iVar6);
    if (iVar6 != 0) goto code_r0x0c81932c;
    func_0x0c8547b0(3,uRam0c8193cc,_DAT_0c8193c0,0x1af);
  }
  *(undefined4 *)(piVar2[0x18] + 0x20) = 1;
  *(undefined1 *)(piVar2[0x18] + 0x24) = 1;
code_r0x0c81932c:
  func_0x0c80aa9c();
  return;
}

