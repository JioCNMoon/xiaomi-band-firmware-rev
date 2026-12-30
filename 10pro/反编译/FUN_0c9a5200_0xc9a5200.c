// FUN_0c9a5200 @ 0xc9a5200  (thumb)

void FUN_0c9a5200(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint *unaff_r7;
  int iVar6;
  int unaff_r8;
  int iVar7;
  uint unaff_r9;
  int unaff_r10;
  uint in_r12;
  uint in_lr;
  int iVar8;
  
  iVar8 = param_3;
LAB_0c9a5204:
  if (unaff_r9 != *(byte *)(unaff_r8 + 0x5a)) {
    param_3 = unaff_r10;
  }
  if (in_lr != 0) goto LAB_0c9a50ee;
  if (param_2 != 0) goto LAB_0c9a50fa;
  if (in_r12 != 0) goto LAB_0c9a501a;
joined_r0x0c9a5226:
  if (param_3 == 0) goto LAB_0c9a4f78;
LAB_0c9a5070:
  do {
    *(char *)(unaff_r8 + 0x59) = (char)unaff_r7[1];
    uVar5 = *unaff_r7;
    *(char *)(unaff_r8 + 0x5a) = (char)unaff_r9;
    *(char *)(unaff_r8 + 0x5b) = (char)uVar5;
    func_0x0ca010e8(unaff_r8,0x1e,0,uVar5,iVar8);
    func_0x0ca01028(unaff_r8);
LAB_0c9a4f78:
    do {
      while( true ) {
        piVar3 = (int *)func_0x0ca00fb8();
        if (piVar3 == (int *)0x0) {
          FUN_0c404da4(0);
          return;
        }
        iVar7 = *piVar3;
        FUN_0c9a4eb8(iVar7);
        if (*(char *)(iVar7 + 0x3c) == '\x02') break;
LAB_0c9a4f62:
        iVar6 = *piVar3;
        uVar2 = (**(code **)(iVar7 + 0x120))(iVar6);
        FUN_0c9a47f0(iVar6,uVar2,0);
      }
      if (unaff_r10 == 0) {
        unaff_r10 = 1;
        goto LAB_0c9a4f62;
      }
      unaff_r8 = *piVar3;
      puVar4 = (uint *)(**(code **)(iVar7 + 0x120))(unaff_r8);
    } while (*(char *)(unaff_r8 + 0x3c) != '\x02');
    bVar1 = *(byte *)(unaff_r8 + 0x58);
    param_4 = (uint)bVar1;
    *unaff_r7 = *puVar4;
    unaff_r9 = puVar4[1];
    uVar5 = puVar4[2];
    unaff_r7[1] = uVar5;
    if ((int)(param_4 << 0x1f) < 0) {
      if (uVar5 == 0) {
        unaff_r7[1] = 0xc;
      }
      else if (0xc < (int)uVar5) {
        unaff_r7[1] = uVar5 - 0xc;
      }
    }
    param_2 = param_4 & 6;
    if (((bVar1 & 6) == 0) || ((bVar1 & 6) != 0)) {
      param_3 = 0;
    }
    else {
      param_3 = (uint)*(byte *)(unaff_r8 + 0x59) - unaff_r7[1];
      if (param_3 != 0) {
        param_3 = 1;
      }
    }
    in_r12 = param_4 & 0x18;
    if ((bVar1 & 0x18) == 0) {
      if ((bVar1 & 0x60) != 0) goto LAB_0c9a5098;
      if ((bVar1 & 6) != 0) goto LAB_0c9a50ca;
      goto joined_r0x0c9a5226;
    }
    if (((bVar1 & 0x18) != 0) || (unaff_r9 == *(byte *)(unaff_r8 + 0x5a))) {
      if ((bVar1 & 0x60) == 0) goto LAB_0c9a500a;
LAB_0c9a5098:
      in_lr = param_4 & 0x60;
      if ((bVar1 & 0x60) == 0) {
        if (*unaff_r7 != (uint)*(byte *)(unaff_r8 + 0x5b)) {
          param_3 = unaff_r10;
        }
        if ((bVar1 & 6) != 0) goto LAB_0c9a50ca;
LAB_0c9a50a2:
        if ((bVar1 & 0x18) != 0) {
LAB_0c9a50da:
          in_lr = param_4 & 0x60;
          if ((param_4 << 0x1b) >> 0x1e != 1) {
            if ((bVar1 & 0x60) != 0) goto LAB_0c9a50ee;
            if ((bVar1 & 6) == 0) goto LAB_0c9a501a;
            goto LAB_0c9a50fa;
          }
          goto LAB_0c9a5204;
        }
        if ((param_4 << 0x19) >> 0x1e == 1) goto LAB_0c9a51c8;
      }
      else {
        if ((bVar1 & 6) == 0) goto LAB_0c9a50a2;
LAB_0c9a50ca:
        in_lr = param_4 & 0x60;
        if ((param_4 << 0x1d) >> 0x1e == 1) {
          if (unaff_r7[1] != (uint)*(byte *)(unaff_r8 + 0x59)) {
            param_3 = unaff_r10;
          }
          if ((bVar1 & 0x18) == 0) goto LAB_0c9a5140;
          goto LAB_0c9a50da;
        }
        if ((bVar1 & 0x18) != 0) goto LAB_0c9a50da;
LAB_0c9a5140:
        if ((bVar1 & 0x60) == 0) goto LAB_0c9a50fa;
LAB_0c9a50ee:
        if ((param_4 << 0x19) >> 0x1e == 1) {
LAB_0c9a51c8:
          if (*unaff_r7 != (uint)*(byte *)(unaff_r8 + 0x5b)) {
            param_3 = unaff_r10;
          }
        }
        if (param_2 != 0) {
LAB_0c9a50fa:
          if (((param_4 << 0x1d) >> 0x1e == 2) && (unaff_r7[1] != (uint)*(byte *)(unaff_r8 + 0x59)))
          {
            param_3 = unaff_r10;
          }
        }
        if (in_r12 != 0) {
          if ((param_4 << 0x1b) >> 0x1e == 2) goto LAB_0c9a502a;
          goto LAB_0c9a5114;
        }
      }
      iVar7 = unaff_r10;
      if (in_lr == 0) {
        if (param_2 == 0) goto joined_r0x0c9a5226;
LAB_0c9a5040:
        iVar7 = param_3;
        if (((param_4 << 0x1d) >> 0x1e == 3) && (unaff_r7[1] != (uint)*(byte *)(unaff_r8 + 0x59)))
        goto LAB_0c9a5070;
        param_3 = iVar7;
        if (in_r12 != 0) {
LAB_0c9a5050:
          param_3 = iVar7;
          if ((param_4 << 0x1b) >> 0x1e == 3) {
LAB_0c9a5136:
            if (unaff_r9 != *(byte *)(unaff_r8 + 0x5a)) goto LAB_0c9a5070;
          }
        }
        if (in_lr == 0) goto joined_r0x0c9a5226;
LAB_0c9a505e:
        iVar7 = param_3;
        param_3 = iVar7;
        if ((param_4 << 0x19) >> 0x1e != 3) goto joined_r0x0c9a5226;
        uVar5 = (uint)*(byte *)(unaff_r8 + 0x5b);
      }
      else {
LAB_0c9a511a:
        unaff_r10 = iVar7;
        if (((param_4 << 0x19) >> 0x1e != 2) ||
           (uVar5 = (uint)*(byte *)(unaff_r8 + 0x5b), *unaff_r7 == uVar5)) {
          if (param_2 != 0) goto LAB_0c9a5040;
          if ((in_r12 != 0) && ((param_4 << 0x1b) >> 0x1e == 3)) goto LAB_0c9a5136;
          goto LAB_0c9a505e;
        }
        param_3 = iVar7;
        if (param_2 != 0) goto LAB_0c9a5040;
        if (in_r12 != 0) goto LAB_0c9a5050;
        if ((param_4 << 0x19) >> 0x1e != 3) goto LAB_0c9a5070;
      }
      param_3 = iVar7;
      if (*unaff_r7 == uVar5) goto joined_r0x0c9a5226;
      goto LAB_0c9a5070;
    }
    param_3 = unaff_r10;
    if ((bVar1 & 0x60) != 0) goto LAB_0c9a5098;
LAB_0c9a500a:
    if ((bVar1 & 6) != 0) goto LAB_0c9a50ca;
    if ((param_4 << 0x1b) >> 0x1e == 1) {
      if (unaff_r9 != *(byte *)(unaff_r8 + 0x5a)) {
        param_3 = unaff_r10;
      }
      if ((bVar1 & 0x18) == 0) goto joined_r0x0c9a5226;
    }
LAB_0c9a501a:
    if ((param_4 << 0x1b) >> 0x1e == 2) {
      in_lr = 0;
LAB_0c9a502a:
      iVar7 = unaff_r10;
      if (unaff_r9 == *(byte *)(unaff_r8 + 0x5a)) {
LAB_0c9a5114:
        iVar7 = param_3;
      }
      param_3 = iVar7;
      iVar7 = unaff_r10;
      if (in_lr != 0) goto LAB_0c9a511a;
      if (param_2 != 0) goto LAB_0c9a5040;
    }
    if (((param_4 << 0x1b) >> 0x1e != 3) || (unaff_r9 == *(byte *)(unaff_r8 + 0x5a)))
    goto joined_r0x0c9a5226;
  } while( true );
}


