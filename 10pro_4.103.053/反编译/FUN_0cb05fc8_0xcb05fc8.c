// FUN_0cb05fc8 @ 0xcb05fc8  (thumb)

void FUN_0cb05fc8(float param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  undefined4 in_lr;
  float fVar4;
  float fVar5;
  
  piVar1 = piRam20140704;
  if (piRam20140704 == (int *)0x0) {
    uVar2 = 0x2ce1b26d;
  }
  else {
    if (param_3 <= (uint)piRam20140704[3] &&
        (uint)((uint)piRam20140704[2] <= param_2) <= param_3 - piRam20140704[3]) {
      FUN_0c561638(4,0x2ce1b051,0x2ce1b299,(int)cRam2ce47c6c,0x2ce1b051);
      (*pcRam20140700)(*(undefined4 *)(iRam20140708 + 8),*(undefined4 *)(iRam20140708 + 0xc),0,0,0);
      FUN_0cb059f4(iRam20140708);
      piVar1 = piRam20140704;
      iVar3 = (int)cRam2ce47c6c;
      if (piRam20140704 == (int *)0x0) {
        FUN_0c561638(4,0x2ce1b051,0x2ce1b075,iVar3,0x2ce1b051,extraout_r1,unaff_r4,unaff_r5,unaff_r6
                     ,in_lr);
      }
      else {
        uVar2 = FUN_0cb0613c();
        FUN_0c561638(4,0x2ce1b051,0x2ce1b0ac,iVar3,0x2ce1b051,uVar2,unaff_r4,unaff_r5,unaff_r6,in_lr
                    );
        *piVar1 = 0;
        piVar1[2] = 0;
        piVar1[3] = 0;
        piVar1[4] = 0;
      }
      return;
    }
    fVar5 = (float)piRam20140704[4];
    fVar4 = 1e+38 - param_1;
    if (fVar5 == fVar4 || fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
      piRam20140704[2] = param_2;
      piVar1[3] = param_3;
      piVar1[4] = (int)(fVar5 + param_1);
      *piVar1 = *piVar1 + 1;
      return;
    }
    uVar2 = 0x2ce1b2cc;
  }
  FUN_0c561638(4,0x2ce1b051,uVar2,(int)cRam2ce47c6c,0x2ce1b051);
  return;
}


