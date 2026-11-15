/* PanicMsg @ 0xc40439e */

/* WARNING: Removing unreachable block (ram,0x0c404418) */
/* WARNING: Removing unreachable block (ram,0x0c4043f6) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c404444 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint PanicMsg(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint unaff_r4;
  uint uVar6;
  uint uVar7;
  int unaff_r6;
  undefined4 in_cr2;
  undefined8 in_d0;
  undefined8 uVar8;
  float fVar9;
  uint in_stack_00000040;
  uint in_stack_000003f0;
  
  uVar3 = 0x10;
  coprocessor_storelong(0,in_cr2,0x10);
  if ((int)(unaff_r4 - 0xd1) < 0) {
    uVar1 = *(ushort *)(unaff_r6 + 0x20);
    if (0xfe < uVar1) {
      uVar1 = 0xff;
    }
    uVar8 = func_0x0c67de0c(uVar1);
    uVar4 = func_0x0c67e154((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uRam0c404480,uRam0c404484);
  }
  else {
    uVar4 = 0x10;
    if (-1 < (int)(unaff_r4 & in_stack_00000040)) {
      uVar6 = (uint)*(ushort *)(param_3 + 0x20);
      if (-1 < (int)(uVar6 - 0xd1)) {
        func_0x0c130d74(6,_LAB_0c40441c,_LAB_0c404418,uRam0c404414);
        return 0x4b;
      }
      if ((uVar6 < 60000) || (unaff_r6 == 1)) {
        puVar5 = (uint *)0x2cd19b10;
        uVar3 = 0x2cd19e70;
        uVar7 = 0;
        do {
          in_stack_000003f0 = *puVar5;
          if (uVar6 < in_stack_000003f0) break;
          in_stack_000003f0 = puVar5[1];
          puVar5 = puVar5 + 2;
          if (0x5db < (int)in_stack_000003f0) {
            in_stack_000003f0 = 0x5dc;
          }
          uVar7 = in_stack_000003f0;
        } while (puVar5 != (uint *)0x2cd19e70);
        if (((unaff_r6 != 1) || (fRam2010d434 != 39.0 && fRam2010d434 < 39.0 == NAN(fRam2010d434)))
           && (0x4af < (int)uVar7)) {
          uVar7 = 0x4b0;
        }
      }
      else {
        uVar7 = 0x4b0;
      }
      if ((cRam2010d438 == '\x01') && (599 < (int)uVar7)) {
        uVar7 = 600;
      }
      if (cRam200cecc0 == '\x02') {
        if (uVar6 < 0x1771) {
          iVar2 = func_0x0c21bd80(uRam0c4043b8,uVar3,in_stack_000003f0);
          if ((iVar2 != 0) || (cRam2010d438 == '\0')) {
            func_0x0c223a30(uRam0c4043b8);
            func_0x0c130d74(6,uRam0c4043c4,uRam0c4043c0,uRam0c4043bc);
            cRam2010d438 = 1;
            return uVar7;
          }
        }
        else {
          iVar2 = func_0x0c21bd80(uRam0c4043b8,uVar3,in_stack_000003f0);
          if ((iVar2 == 0) && (cRam2010d438 == -1)) {
            func_0x0c130d74(6,uRam0c4043c8,uRam0c4043c0,uRam0c4043cc);
            func_0x0c21bd60(*puRam0c4043d0);
            func_0x0c223bd8(uRam0c4043b8,uRam0c4043d4,10000,0);
            cRam2010d438 = '\0';
          }
        }
      }
      return uVar7;
    }
  }
  uVar8 = func_0x0c687334(uVar4,(int)((ulonglong)in_d0 >> 0x20),(int)uRam0c404474);
  func_0x0c67df00((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,uRam0c40447c);
  uVar3 = func_0x0c67e4f0();
  fVar9 = (float)FPRoundInt(uVar3,0x20,4,0);
  uVar6 = (uint)(0.0 < fVar9) * (int)fVar9;
  if (599 < uVar6) {
    uVar6 = 600;
  }
  return uVar6;
}

