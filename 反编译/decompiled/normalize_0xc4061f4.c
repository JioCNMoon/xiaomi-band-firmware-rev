/* normalize @ 0xc4061f4 */

/* WARNING: Instruction at (ram,0x0c4060d4) overlaps instruction at (ram,0x0c4060d2)
    */
/* WARNING: Removing unreachable block (ram,0x0c4063d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int normalize(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint unaff_r4;
  uint uVar8;
  int unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined1 uVar9;
  bool bVar10;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr14;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 uVar11;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000170;
  undefined4 in_stack_00000320;
  undefined4 in_stack_000003c0;
  
  if (SBORROW4(unaff_r4,0xb8)) {
    if ((int)(unaff_r4 - 0xb8) < 0) {
      bVar10 = (int)(unaff_r4 - 0xb8) < 0;
      if (SBORROW4(unaff_r4,0xb8)) {
        bVar10 = false;
      }
code_r0x0c40620c:
      if (!bVar10) {
        coprocessor_loadlong(0,in_cr2,&param_5);
        return 0x10;
      }
      if (SBORROW4(unaff_r4,0xb8)) {
        coprocessor_load(7,in_cr14,unaff_r5 + -900);
        iVar1 = func_0x0c110aec(0x10,0x401);
        if (iVar1 < 0) {
          func_0x0c130d74(6,uRam0c406408,uRam0c406400,uRam0c4063fc,0x10);
        }
        else {
          uVar11 = func_0x0c110578(iVar1,2,0,0,2);
          iVar7 = (int)((ulonglong)uVar11 >> 0x20);
          uVar2 = (uint)uVar11;
          uVar11 = func_0x0c139020(uVar2 + 1);
          iVar3 = (int)uVar11;
          if (iVar3 != 0) {
            uVar8 = 0;
            func_0x0c110578(iVar1,(int)((ulonglong)uVar11 >> 0x20),0,0,0);
            if ((int)(uint)(uVar2 == 0) <= iVar7) {
              do {
                iVar4 = func_0x0c1112f0(iVar1,iVar3 + uVar8,uVar2 - uVar8);
                uVar8 = uVar8 + iVar4;
                if (iVar4 < 1) {
                  func_0x0c13904c(iVar3);
                  func_0x0c0f9e9c(iVar1);
                  func_0x0c130d74(6,uRam0c406404,uRam0c406400,uRam0c4063fc,0x10);
                  return 0;
                }
              } while (-iVar7 < (int)(uint)(uVar8 < uVar2));
            }
            func_0x0c0f9e9c(iVar1);
            return iVar3;
          }
          func_0x0c0f9e9c(iVar1);
          func_0x0c130d74(3,uRam0c406410,uRam0c406400,uRam0c4063fc);
        }
        return 0;
      }
      if (0xb8 < unaff_r4) {
        iVar1 = func_0x0c13904c(0x10);
        return iVar1;
      }
      iVar1 = func_0x0c1390b8(0x40,0x10);
      param_3 = 0x10;
code_r0x0c406230:
      func_0x0c4c89d4(iVar1,0,param_3);
      return iVar1;
    }
    func_0x0c223a30(0x10);
    iVar1 = func_0x0c21bd80(uRam0c405db4);
    if (iVar1 == 0) {
      func_0x0c130d74(3,uRam0c405db8,uRam0c405d94,uRam0c405d88);
      iVar1 = func_0x0c9e0c18();
      if (iVar1 == 2) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
      func_0x0c31b99c(0x31,uVar5,0);
      param_5 = 0x3c28;
      uVar9 = 2;
      uVar5 = uRam0c405db4;
      uVar6 = uRam0c405dbc;
code_r0x0c405bee:
      param_6 = 0;
      *unaff_r6 = uVar9;
      func_0x0c223bd8(uVar5,uVar6,param_5,0);
    }
    else {
      func_0x0c130d74(3,uRam0c406168,uRam0c405d94,uRam0c405d88);
      in_stack_000003c0 = uRam0c40616c;
code_r0x0c4060d8:
      func_0x0c223d70(in_stack_000003c0);
    }
code_r0x0c405bfe:
    func_0x0c52b074(0);
  }
  else {
    do {
      if ((int)(unaff_r4 - 0xb8) < 0) goto code_r0x0c405f72;
      bVar10 = (int)(unaff_r4 - 0xb8) < 0;
      if (SBORROW4(unaff_r4,0xb8)) goto code_r0x0c40620c;
      *(short *)(unaff_r7 * 2) = (short)param_2;
      unaff_r4 = param_2 >> 0x11;
      if ((int)(unaff_r4 - 0xb8) < 0) {
        VectorComplexMultiplyAccumulateByElement(in_d20,unaff_d15,in_d21,0,2);
        goto code_r0x0c4060d8;
      }
      bVar10 = false;
      while (uVar5 = 0x10, !bVar10) {
        uVar5 = in_stack_00000320;
        if ((int)(unaff_r4 - 0xb8) < 0) goto code_r0x0c406100;
        if (!SBORROW4(unaff_r4,0xb8)) {
          func_0x0c31b99c(0x1a,1);
          return 0;
        }
        bVar10 = (int)(unaff_r4 - 0xb8) < 0;
        if (bVar10) {
          iVar1 = 0x10;
          if (-1 < (int)(unaff_r4 - 0xb8)) goto code_r0x0c406230;
          if (unaff_r4 < 0xb9) {
            func_0x0c130d74(3,_normalize,uRam0c4061f0,uRam0c4061ec);
            func_0x0c223a30(uRam0c4061f8);
            iVar1 = func_0x0c21bd80(uRam0c405a38);
            if (iVar1 != 0) {
              func_0x0c130d74(3,uRam0c406140,uRam0c405a60,uRam0c405a5c);
              func_0x0c223d70(uRam0c406144);
              goto code_r0x0c405bfe;
            }
            func_0x0c130d74(3,uRam0c405a68,uRam0c405a60,uRam0c405a5c);
            iVar1 = func_0x0c9e0c18();
            if (iVar1 == 2) {
              uVar5 = 2;
            }
            else {
              uVar5 = 1;
            }
            func_0x0c31b99c(0x28,uVar5,0);
            param_5 = 0xb54;
            uVar9 = 1;
            uVar5 = uRam0c405a38;
            uVar6 = uRam0c405a6c;
          }
          else {
            coprocessor_loadlong(8,in_cr4,param_2 + 0x6c);
            func_0x0c223a30(in_stack_00000170,param_2 + 0x6c);
            iVar1 = func_0x0c21bd80(uRam0c405dc0);
            if (iVar1 != 0) {
              func_0x0c130d74(3,uRam0c406148,uRam0c405d94,uRam0c405d88);
              func_0x0c223d70(uRam0c40614c);
              goto code_r0x0c405bfe;
            }
            func_0x0c130d74(3,uRam0c405dc4,uRam0c405d94,uRam0c405d88);
            iVar1 = func_0x0c9e0c18();
            if (iVar1 == 2) {
              uVar5 = 2;
            }
            else {
              uVar5 = 1;
            }
            func_0x0c31b99c(0x23,uVar5,0);
            param_5 = 0x244;
            uVar9 = 5;
            uVar5 = uRam0c405dc0;
            uVar6 = uRam0c405dbc;
          }
          goto code_r0x0c405bee;
        }
      }
      param_2 = 0xc406258;
      in_stack_00000320 = param_4;
code_r0x0c406100:
      param_1 = in_stack_00000090;
    } while (-1 < (int)(unaff_r4 - 0xb8));
    func_0x0c130d74(uVar5,uRam0c406160);
    param_1 = uRam0c406118;
code_r0x0c405f72:
    func_0x0c223d70(param_1);
    func_0x0c52b074(0);
    *puRam0c406124 = 1;
  }
  return 0;
}

