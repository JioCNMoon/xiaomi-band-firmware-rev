// FUN_0c1ee590 @ 0xc1ee590  (thumb)

int FUN_0c1ee590(void)

{
  code *pcVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  code *in_r3;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r7;
  undefined4 in_stack_000000b0;
  
  if ((uint)&stack0x00000194 >> 0x10 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xbd,0xc1ee5b0);
    (*pcVar1)();
  }
  (*in_r3)(in_stack_000000b0);
  if (*(int *)(unaff_r7 + 0x144) != 0xcc) {
    (*(code *)**(undefined4 **)(unaff_r7 + 0x2d4))(unaff_r7 + 0x130);
    *(undefined4 *)(unaff_r7 + 0x1bc) = 0;
    *(undefined4 *)(unaff_r7 + 0x144) = 0xcc;
  }
  while (*(int *)(*(int *)(unaff_r7 + 0x2d4) + 8) != 0) {
    while (*(uint *)(unaff_r7 + 0x1bc) < *(uint *)(unaff_r7 + 0x1a4)) {
      if (*(int *)(unaff_r7 + 0x138) != 0) {
        *(uint *)(*(int *)(unaff_r7 + 0x138) + 4) = *(uint *)(unaff_r7 + 0x1bc);
        *(undefined4 *)(*(int *)(unaff_r7 + 0x138) + 8) = *(undefined4 *)(unaff_r7 + 0x1a4);
        (*(code *)**(undefined4 **)(unaff_r7 + 0x138))(unaff_r7 + 0x130);
      }
      iVar8 = *(int *)(unaff_r7 + 0x1bc);
      (**(code **)(*(int *)(unaff_r7 + 0x2d8) + 4))(unaff_r7 + 0x130,0,unaff_r7 + 0x1bc,0);
      if (iVar8 == *(int *)(unaff_r7 + 0x1bc)) goto LAB_0c1edb08;
    }
    (**(code **)(*(int *)(unaff_r7 + 0x2d4) + 4))(unaff_r7 + 0x130);
    (*(code *)**(undefined4 **)(unaff_r7 + 0x2d4))(unaff_r7 + 0x130);
    *(undefined4 *)(unaff_r7 + 0x1bc) = 0;
  }
  if (*(int *)(unaff_r7 + 0x174) == 0) {
    uVar5 = 0xcd;
  }
  else {
    uVar5 = 0xce;
  }
  *(undefined4 *)(unaff_r7 + 0x144) = uVar5;
LAB_0c1edb08:
  puVar3 = (undefined4 *)
           (**(code **)(*(int *)(unaff_r7 + 0x134) + 8))
                     (unaff_r7 + 0x130,1,*(int *)(unaff_r7 + 0x1ac) * *(int *)(unaff_r7 + 0x1a0));
  sVar2 = *(short *)(unaff_r7 + 0x1a0);
  iVar8 = FUN_0c1e8a3e(1,(int)(short)*(undefined4 *)(unaff_r7 + 0x1a4) * (int)sVar2 * 4);
  if (iVar8 != 0) {
    iVar4 = iVar8;
    while (*(uint *)(unaff_r7 + 0x1bc) < *(uint *)(unaff_r7 + 0x1a4)) {
      if (*(int *)(unaff_r7 + 0x144) != 0xcd) {
        puVar7 = *(undefined4 **)(unaff_r7 + 0x130);
        puVar7[5] = 0x14;
        puVar7[6] = *(undefined4 *)(unaff_r7 + 0x144);
        (*(code *)*puVar7)(unaff_r7 + 0x130);
      }
      if (*(uint *)(unaff_r7 + 0x1bc) < *(uint *)(unaff_r7 + 0x1a4)) {
        if (*(int *)(unaff_r7 + 0x138) != 0) {
          *(uint *)(*(int *)(unaff_r7 + 0x138) + 4) = *(uint *)(unaff_r7 + 0x1bc);
          *(undefined4 *)(*(int *)(unaff_r7 + 0x138) + 8) = *(undefined4 *)(unaff_r7 + 0x1a4);
          (*(code *)**(undefined4 **)(unaff_r7 + 0x138))(unaff_r7 + 0x130);
        }
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        (**(code **)(*(int *)(unaff_r7 + 0x2d8) + 4))(unaff_r7 + 0x130,puVar3,unaff_r7 + 0x30,1);
        *(int *)(unaff_r7 + 0x1bc) = *(int *)(unaff_r7 + 0x1bc) + *(int *)(unaff_r7 + 0x30);
      }
      else {
        iVar6 = *(int *)(unaff_r7 + 0x130);
        *(undefined4 *)(iVar6 + 0x14) = 0x7b;
        (**(code **)(iVar6 + 4))(unaff_r7 + 0x130,0xffffffff);
      }
      watch_breath(iVar4,*puVar3,*(int *)(unaff_r7 + 0x1a0) << 2);
      iVar4 = iVar4 + sVar2 * 4;
    }
  }
  iVar4 = *(int *)(unaff_r7 + 0x144);
  if (iVar4 - 0xcdU < 2) {
    if (*(int *)(unaff_r7 + 0x170) != 0) {
LAB_0c1ee756:
      puVar3 = *(undefined4 **)(unaff_r7 + 0x130);
      puVar3[5] = 0x14;
      puVar3[6] = *(undefined4 *)(unaff_r7 + 0x144);
      (*(code *)*puVar3)(unaff_r7 + 0x130);
      goto LAB_0c1edb78;
    }
    if (*(uint *)(unaff_r7 + 0x1bc) < *(uint *)(unaff_r7 + 0x1a4)) {
      puVar3 = *(undefined4 **)(unaff_r7 + 0x130);
      puVar3[5] = 0x43;
      (*(code *)*puVar3)(unaff_r7 + 0x130);
    }
    (**(code **)(*(int *)(unaff_r7 + 0x2d4) + 4))(unaff_r7 + 0x130);
  }
  else if (iVar4 != 0xcf) {
    if (iVar4 == 0xd2) goto LAB_0c1edb78;
    goto LAB_0c1ee756;
  }
  *(undefined4 *)(unaff_r7 + 0x144) = 0xd2;
LAB_0c1edb78:
  do {
    if ((*(undefined4 **)(unaff_r7 + 0x2e4))[5] != 0) {
      (**(code **)(*(int *)(unaff_r7 + 0x148) + 0x18))(unaff_r7 + 0x130);
      FUN_0c0dea2c(unaff_r7 + 0x130);
      break;
    }
    iVar4 = (*(code *)**(undefined4 **)(unaff_r7 + 0x2e4))(unaff_r7 + 0x130);
  } while (iVar4 != 0);
  FUN_0c0dea52(unaff_r7 + 0x130);
  FUN_0c1e8abc(*(undefined4 *)(unaff_r7 + 0x18));
  return iVar8;
}


