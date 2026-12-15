// FUN_0c7e67c8 @ 0xc7e67c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7e5ff2) */
/* WARNING: Removing unreachable block (ram,0x0c7e65f0) */
/* WARNING: Removing unreachable block (ram,0x0c7e5ffe) */
/* WARNING: Removing unreachable block (ram,0x0c7e5f18) */
/* WARNING: Removing unreachable block (ram,0x0c7e6524) */
/* WARNING: Removing unreachable block (ram,0x0c7e5f36) */
/* WARNING: Removing unreachable block (ram,0x0c7e5f3c) */
/* WARNING: Removing unreachable block (ram,0x0c7e5d08) */
/* WARNING: Removing unreachable block (ram,0x0c7e663a) */
/* WARNING: Removing unreachable block (ram,0x0c7e5d14) */
/* WARNING: Removing unreachable block (ram,0x0c7e6388) */
/* WARNING: Removing unreachable block (ram,0x0c7e6240) */
/* WARNING: Removing unreachable block (ram,0x0c7e6248) */
/* WARNING: Removing unreachable block (ram,0x0c7e64fc) */
/* WARNING: Removing unreachable block (ram,0x0c7e650a) */
/* WARNING: Removing unreachable block (ram,0x0c7e6518) */
/* WARNING: Removing unreachable block (ram,0x0c7e6268) */
/* WARNING: Removing unreachable block (ram,0x0c7e6270) */
/* WARNING: Removing unreachable block (ram,0x0c7e627a) */
/* WARNING: Removing unreachable block (ram,0x0c7e6282) */
/* WARNING: Removing unreachable block (ram,0x0c7e5dea) */
/* WARNING: Removing unreachable block (ram,0x0c7e65dc) */
/* WARNING: Removing unreachable block (ram,0x0c7e5df6) */
/* WARNING: Removing unreachable block (ram,0x0c7e62de) */
/* WARNING: Removing unreachable block (ram,0x0c7e62f0) */
/* WARNING: Removing unreachable block (ram,0x0c7e62fc) */
/* WARNING: Removing unreachable block (ram,0x0c7e630e) */
/* WARNING: Removing unreachable block (ram,0x0c7e6322) */
/* WARNING: Removing unreachable block (ram,0x0c7e6330) */
/* WARNING: Removing unreachable block (ram,0x0c7e6306) */
/* WARNING: Removing unreachable block (ram,0x0c7e6756) */
/* WARNING: Removing unreachable block (ram,0x0c7e675c) */
/* WARNING: Removing unreachable block (ram,0x0c7e633a) */
/* WARNING: Removing unreachable block (ram,0x0c7e675e) */
/* WARNING: Removing unreachable block (ram,0x0c7e6348) */
/* WARNING: Removing unreachable block (ram,0x0c7e6350) */
/* WARNING: Removing unreachable block (ram,0x0c7e6088) */
/* WARNING: Removing unreachable block (ram,0x0c7e65e6) */
/* WARNING: Removing unreachable block (ram,0x0c7e6094) */
/* WARNING: Removing unreachable block (ram,0x0c7e5d82) */
/* WARNING: Removing unreachable block (ram,0x0c7e5d92) */
/* WARNING: Removing unreachable block (ram,0x0c7e5d9e) */

int FUN_0c7e67c8(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 uStack_96;
  char cStack_95;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  int aiStack_88 [5];
  undefined4 uStack_74;
  uint *puStack_70;
  int iStack_6c;
  int aiStack_68 [17];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9cfc0,0x2cc966e4);
    return 0;
  }
  aiStack_68[2] = *param_3;
  if ((uint)aiStack_68[2] < 0x22) {
    if (((uint)aiStack_68[2] < 0x12) ||
       (uVar4 = aiStack_68[2] - 0x12, -1 < (int)((0x8111U >> (uVar4 & 0xff)) << 0x1f))) {
LAB_0c7e5c9a:
      iVar1 = func_0x0c595bb0(param_1);
      FUN_0c909258();
      func_0x0c596248(iVar1,0x20000064,1);
      func_0x0c596cf0(iVar1,1);
      return iVar1;
    }
    if ((aiStack_68[2] == 0x12) || (aiStack_68[2] == 0x21)) {
      aiStack_68[0] = 0;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x100))
                (*(int *)(iRam201122c8 + 0x24),aiStack_68[2],aiStack_68);
      if (aiStack_68[0] <= param_2) {
        if (*param_3 == 0x12) {
          iVar1 = FUN_0ca41974(0x2cca47e0);
        }
        else {
          if (*param_3 != 0x21) {
            return 0;
          }
          iVar1 = FUN_0ca41974(0x2cca47fc);
        }
        if (iVar1 == 0) {
          return 0;
        }
        iVar2 = func_0x0c595bb0(param_1);
        func_0x0c597388();
        func_0x0c5964c0(iVar2,0x130);
        func_0x0c596670(iVar2,0x200007d1);
        func_0x0c5964b8(iVar2,0x10);
        func_0x0c5964b8(iVar2,2);
        uVar6 = func_0x0c597170(iVar2);
        FUN_0c909364(uVar6,0x20119f5c,0xff,0);
        uStack_90 = CONCAT13(uStack_90._3_1_,0x990000);
        uStack_90 = CONCAT22(uStack_90._2_2_,0x9999);
        func_0x0c5966a0(uVar6,uStack_90,0);
        func_0x0c5964c0(uVar6,0x130);
        func_0x0c596ca0(uVar6,0);
        func_0x0c595c20(uVar6,iVar1);
        func_0x0c597290(uVar6,2,0,0x14);
        return iVar2;
      }
      aiStack_68[2] = *param_3;
      if (0x21 < (uint)aiStack_68[2]) goto LAB_0c7e5cba;
      if ((uint)aiStack_68[2] < 0x12) {
        return 0;
      }
      uVar4 = aiStack_68[2] - 0x12;
    }
    iVar1 = iRam201122c8;
    switch(uVar4) {
    case 0:
      aiStack_68[2] = 0x12;
      aiStack_68[3] = 0;
      aiStack_68[1] = 0xb;
      aiStack_68[0] = param_2;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xf0))
                (*(int *)(iRam201122c8 + 0x24),aiStack_68,param_3);
      aiStack_68[2] = *param_3;
      iVar1 = FUN_0c798544(aiStack_68);
      if (iVar1 == 1) {
        iVar1 = FUN_0c7ee270(param_1,0,param_3,*(undefined4 *)(iRam201122c8 + 0x24));
      }
      else {
        iVar1 = FUN_0c7ee3f0(param_1,0,param_3,1,*(undefined4 *)(iRam201122c8 + 0x24));
        *(uint **)(iVar1 + 0x18) = param_3;
        iVar2 = FUN_0c5f7a38();
        if (iVar2 == 0) {
          func_0x0c595e50(iVar1,0xc7e5685,4,*param_3);
        }
        else {
          func_0x0c596cf0(iVar2,0x4000);
          func_0x0c5964b8(iVar2,2);
          func_0x0c595e50(iVar2,0xc7e5685,4,*param_3);
        }
      }
      *param_3 = 0x12;
      return iVar1;
    case 4:
      aiStack_68[1] = 0xc;
      aiStack_68[3] = 0;
      aiStack_68[2] = 0x16;
      param_3[2] = 0x16;
      aiStack_68[0] = param_2;
      (**(code **)(*(int *)(iVar1 + 0x24) + 0xf0))(*(int *)(iVar1 + 0x24),aiStack_68,param_3);
      aiStack_68[2] = *param_3;
      iVar1 = FUN_0c798544(aiStack_68);
      if (iVar1 == 1) {
        iVar1 = FUN_0c7ee270(param_1,0,param_3,*(undefined4 *)(iRam201122c8 + 0x24));
      }
      else if (param_2 == 4) {
        *(undefined1 *)(iRam201122c8 + 0x1c) = 0;
        iVar1 = FUN_0c5f6ed4(param_1);
        FUN_0c5f6f20(iVar1,0,0,0,0,0,9);
        func_0x0c596f60(iVar1,0,0);
        func_0x0c5964c0(iVar1,0x148);
        iVar2 = iRam201122c8;
        uVar6 = FUN_0c8753e0(iVar1);
        iVar5 = iRam201122c8;
        *(undefined4 *)(iVar2 + 0x14) = uVar6;
        aiStack_88[4] = CONCAT13(aiStack_88[4]._3_1_,0x222222);
        func_0x0c5964d0(*(undefined4 *)(iVar5 + 0x14),aiStack_88[4],0);
        func_0x0c596248(*(undefined4 *)(iRam201122c8 + 0x14),0x148,0x58);
        func_0x0c597238(*(undefined4 *)(iRam201122c8 + 0x14),100,0);
        func_0x0c597288(*(undefined4 *)(iRam201122c8 + 0x14),0,0);
        func_0x0c597290(*(undefined4 *)(iRam201122c8 + 0x14),2,0,0x10);
        func_0x0c5964b8(*(undefined4 *)(iRam201122c8 + 0x14),0x10);
        func_0x0c595e50(*(undefined4 *)(iRam201122c8 + 0x14),0xc7e53e1,7,param_3);
        iVar5 = *(int *)(iRam201122c8 + 0x14);
        uVar6 = FUN_0ca41974(0x2cca4624);
        iVar2 = iRam201122c8;
        *(undefined4 *)(iVar5 + 0x18) = uVar6;
        uVar6 = func_0x0c597170(*(undefined4 *)(iVar2 + 0x14));
        uVar3 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar6,uVar3,0);
        func_0x0c595b38(uVar6,2,0);
        uVar3 = FUN_0ca41974(0x2cca4624);
        func_0x0c595c20(uVar6,uVar3);
        func_0x0c5964c0(uVar6,0x114);
        func_0x0c597290(uVar6,9,0,0);
      }
      else {
        iVar1 = FUN_0c7ee3f0(param_1,0,param_3,1,*(undefined4 *)(iRam201122c8 + 0x24));
        *(uint **)(iVar1 + 0x18) = param_3;
        iVar2 = FUN_0c5f7a38();
        if (iVar2 == 0) {
          func_0x0c595e50(iVar1,0xc7e5685,4,*param_3);
        }
        else {
          func_0x0c596cf0(iVar2,0x4000);
          func_0x0c5964b8(iVar2,2);
          func_0x0c595e50(iVar2,0xc7e5685,4,*param_3);
        }
      }
      *param_3 = 0x16;
      return iVar1;
    case 8:
      if (1 < param_2) {
        return 0;
      }
      aiStack_88[2] = 0;
      aiStack_88[3] = 0;
      aiStack_88[1] = 5;
      uStack_94 = 0x54;
      aiStack_88[0] = param_2;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xf0))
                (*(int *)(iRam201122c8 + 0x24),aiStack_88,&uStack_94);
      uStack_90 = 0;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xd8))
                (*(int *)(iRam201122c8 + 0x24),uStack_94,&uStack_90);
      uVar6 = FUN_0c7a0e3c(uStack_90,uStack_94,9);
      cStack_95 = '\0';
      uStack_8c = uVar6;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xe8))
                (*(int *)(iRam201122c8 + 0x24),uStack_90,&cStack_95);
      piVar7 = aiStack_68;
      func_0x0c596e18(piVar7,0);
      if (param_2 == 0) {
        if (cStack_95 == '\0') {
          piVar7 = (int *)FUN_0ca41974(0x2cc98df4);
        }
        else {
          piVar7 = (int *)FUN_0ca41974(0x2cc98e00);
        }
      }
      else {
        (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xf8))
                  (*(int *)(iRam201122c8 + 0x24),uStack_94,piVar7,0x40);
        if ((char)aiStack_68[0] == '\0') {
          piVar7 = (int *)0x0;
        }
      }
      iVar2 = FUN_0c5f6ed4(param_1);
      FUN_0c5f6f20(iVar2,0,uVar6,piVar7,0,0,3);
      FUN_0c5f7ad4(iVar2,1);
      FUN_0c7ee564(iVar2,3);
      *(uint **)(iVar2 + 0x18) = param_3;
      iVar1 = FUN_0c5f7a38(iVar2);
      if (iVar1 == 0) {
        func_0x0c595e50(iVar2,0xc7e5319,4,uStack_94);
      }
      else {
        func_0x0c596cf0(iVar1,0x4000);
        func_0x0c5964b8(iVar1,2);
        func_0x0c595e50(iVar1,0xc7e5319,4,uStack_94);
      }
      FUN_0c5f7a48(iVar2,cStack_95);
      aiStack_88[4] = uStack_90;
      uStack_74 = 0;
      puStack_70 = param_3;
      iStack_6c = param_2;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x14c))
                (*(int *)(iRam201122c8 + 0x24),aiStack_88 + 4);
      return iVar2;
    case 0xf:
      aiStack_68[2] = 0x21;
      aiStack_88[4] = aiStack_88[4] & 0xffffff00;
      aiStack_68[3] = 0;
      aiStack_68[1] = 8;
      aiStack_68[0] = param_2;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xf0))
                (*(int *)(iRam201122c8 + 0x24),aiStack_68,param_3);
      aiStack_68[2] = *param_3;
      iVar1 = FUN_0c798544(aiStack_68);
      if (iVar1 == 1) {
        iVar1 = FUN_0c7ee270(param_1,0,param_3,*(undefined4 *)(iRam201122c8 + 0x24));
      }
      else {
        iVar1 = FUN_0c7ee3f0(param_1,0,param_3,0,*(undefined4 *)(iRam201122c8 + 0x24));
        (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xfc))
                  (*(int *)(iRam201122c8 + 0x24),0x23,aiStack_88 + 4);
        if ((aiStack_88[4] & 0xffU) == 0) {
          func_0x0c596708(iVar1,0x99);
          func_0x0c5964b8(iVar1,2);
        }
        *(uint **)(iVar1 + 0x18) = param_3;
        iVar2 = FUN_0c5f7a38(iVar1);
        if (iVar2 == 0) {
          func_0x0c595e50(iVar1,0xc7e5685,4,*param_3);
        }
        else {
          func_0x0c596cf0(iVar2,0x4000);
          func_0x0c5964b8(iVar2,2);
          func_0x0c595e50(iVar2,0xc7e5685,4,*param_3);
        }
      }
      *param_3 = 0x21;
      return iVar1;
    }
  }
  else {
    if ((aiStack_68[2] & 0xfffffffdU) != 0x4d) goto LAB_0c7e5c9a;
LAB_0c7e5cba:
    iVar1 = iRam201122c8;
    if (aiStack_68[2] == 0x4d) {
      uStack_90 = **(uint **)(iRam201122c8 + 0x28);
      uStack_8c = 0;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xd8))
                (*(int *)(iRam201122c8 + 0x24),uStack_90,&uStack_8c);
      puStack_70 = (uint *)0x0;
      iStack_6c = 0;
      uStack_74 = 2;
      aiStack_88[4] = param_2;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xf0))
                (*(int *)(iRam201122c8 + 0x24),aiStack_88 + 4,&uStack_90);
      uVar4 = uStack_90;
      if (uStack_90 < 0x54) {
        (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xd8))
                  (*(int *)(iRam201122c8 + 0x24),uStack_90,&uStack_8c);
        uStack_96 = 0;
        piVar7 = aiStack_68;
        func_0x0c596e18(piVar7,0);
        iVar2 = FUN_0c7a0e3c(uStack_8c,uStack_90,9);
        aiStack_88[0] = iVar2;
        (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xe8))
                  (*(int *)(iRam201122c8 + 0x24),uStack_8c,&uStack_96);
        (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xf8))
                  (*(int *)(iRam201122c8 + 0x24),uStack_90,piVar7,0x40);
        if ((char)aiStack_68[0] == '\0') {
          piVar7 = (int *)0x0;
        }
        if (uStack_90 == 9) {
          uVar6 = 0xc7e5305;
        }
        else {
          uVar6 = 0xc7e5319;
        }
        iVar1 = FUN_0c5f6ed4(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        FUN_0c5f6f20(iVar1,0,iVar2,piVar7,0,0,3);
      }
      else {
        uStack_96 = 0;
        func_0x0c596e18(aiStack_68,0);
        iVar1 = FUN_0c5f6ed4(param_1);
        FUN_0c5f6f20(iVar1,0,0,0,0,0,9);
        func_0x0c596f60(iVar1,0,0);
        func_0x0c5964c0(iVar1,0x148);
        func_0x0c5964b8(iVar1,0x10);
        func_0x0c5964b8(iVar1,2);
        uVar6 = FUN_0c8753e0(iVar1);
        uStack_94 = CONCAT13(uStack_94._3_1_,0x222222);
        func_0x0c5964d0(uVar6,uStack_94,0);
        func_0x0c596248(uVar6,0x148,0x58);
        func_0x0c597238(uVar6,100,0);
        func_0x0c597288(uVar6,0,0);
        func_0x0c597290(uVar6,2,0,0x10);
        func_0x0c5964b8(uVar6,0x10);
        func_0x0c595e50(uVar6,0xc7e532d,7,param_3);
        uVar3 = FUN_0ca41974(0x2cca4820);
        FUN_0c8755f8(uVar6,uVar3);
        uVar3 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar6,uVar3,0);
        func_0x0c595b38(uVar6,2,0);
        uVar6 = 0xc7e5319;
      }
      iVar2 = FUN_0c79d460();
      if (iVar2 == 0) {
        FUN_0c5f77ac(iVar1);
        FUN_0c90948c();
      }
      else {
        FUN_0c5f7ad4(iVar1,1);
      }
      FUN_0c7ee564(iVar1,3);
      *(uint **)(iVar1 + 0x18) = param_3;
      if (uVar4 < 0x54) {
        iVar2 = FUN_0c5f7a38(iVar1);
        if (iVar2 == 0) {
          func_0x0c595e50(iVar1,uVar6,4,uStack_90);
        }
        else {
          func_0x0c596cf0(iVar2,0x4000);
          func_0x0c5964b8(iVar2,2);
          func_0x0c595e50(iVar2,uVar6,4,uStack_90);
        }
      }
      FUN_0c5f7a48(iVar1,uStack_96);
      if (param_2 == 0) {
        cStack_95 = '\0';
        (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xfc))
                  (*(int *)(iRam201122c8 + 0x24),0x4d,&cStack_95);
        return iVar1;
      }
      return iVar1;
    }
    if (aiStack_68[2] == 0x4f) {
      aiStack_68[3] = 0;
      param_3[2] = 0x4f;
      aiStack_68[1] = 7;
      aiStack_68[0] = param_2;
      (**(code **)(*(int *)(iVar1 + 0x24) + 0xf0))(*(int *)(iVar1 + 0x24),aiStack_68,param_3);
      aiStack_68[2] = *param_3;
      iVar1 = FUN_0c798544(aiStack_68);
      if (iVar1 == 1) {
        iVar1 = FUN_0c7ee270(param_1,0,param_3,*(undefined4 *)(iRam201122c8 + 0x24));
      }
      else if (iVar1 == 4) {
        iVar1 = func_0x0c595bb0(param_1);
        FUN_0c909258();
        func_0x0c596248(iVar1,0x20000064,1);
        func_0x0c596cf0(iVar1,1);
      }
      else {
        iVar1 = FUN_0c7ee3f0(param_1,0,param_3,1,*(undefined4 *)(iRam201122c8 + 0x24));
        *(uint **)(iVar1 + 0x18) = param_3;
        iVar2 = FUN_0c5f7a38();
        if (iVar2 == 0) {
          func_0x0c595e50(iVar1,0xc7e5859,4,*param_3);
        }
        else {
          func_0x0c596cf0(iVar2,0x4000);
          func_0x0c5964b8(iVar2,2);
          func_0x0c595e50(iVar2,0xc7e5859,4,*param_3);
        }
      }
      *param_3 = 0x4f;
      return iVar1;
    }
  }
  return 0;
}


