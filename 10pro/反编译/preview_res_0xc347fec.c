// preview_res @ 0xc347fec  (FUN_0c3a2658)

undefined4 preview_res(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  byte abStack_68 [4];
  byte abStack_64 [4];
  byte abStack_60 [4];
  byte abStack_5c [4];
  undefined1 auStack_58 [4];
  byte abStack_54 [4];
  undefined4 uStack_50;
  short sStack_4c;
  byte abStack_48 [2];
  undefined1 uStack_46;
  byte bStack_45;
  
  if (param_1 == (int *)0x0) {
    func_0x0c124180(0x2cb6c8f0,0x11d7,0);
LAB_0c348402:
    abStack_68[0] = abStack_68[0] & 0xfe;
    func_0x0c34694c(param_1,0x6d,abStack_68);
    abStack_60[0] = abStack_60[0] & 0xfb;
    func_0x0c34694c(param_1,0x7d,abStack_60);
  }
  else if (*param_1 == 1) {
    if (param_3 == 0xa69) goto LAB_0c34810c;
    if (param_3 != 0xa6a) {
      return 0xffffffe7;
    }
    uStack_50 = 0;
    sStack_4c = 0;
    func_0x0c346c9c(param_1,0x7c,abStack_48);
    abStack_48[0] = abStack_48[0] & 0xfc | 2;
    func_0x0c34694c(param_1,0x7c,abStack_48);
    func_0x0c135d0c(2000);
    func_0x0c346c9c(param_1,0x7d,abStack_60);
    abStack_60[0] = abStack_60[0] | 4;
    func_0x0c34694c(param_1,0x7d,abStack_60);
    func_0x0c346c9c(param_1,0x41,abStack_48);
    abStack_48[0] = abStack_48[0] | 3;
    func_0x0c34694c(param_1,0x41,abStack_48);
    param_1[0x17] = 0x41800000;
    func_0x0c130d20(6,0x2cb6ccf8,0,0x40300000);
    func_0x0c346c9c(param_1,0x6d,abStack_68);
    abStack_68[0] = abStack_68[0] | 8;
    func_0x0c34694c(param_1,0x6d,abStack_68);
    func_0x0c346c9c(param_1,0x40,abStack_54);
    abStack_54[0] = 0xac;
    func_0x0c34694c(param_1,0x40,abStack_54);
    func_0x0c135d0c(10000);
    func_0x0c346c9c(param_1,0x6d,abStack_68);
    abStack_68[0] = abStack_68[0] & 0xfa | 5;
    func_0x0c34694c(param_1,0x6d,abStack_68);
    func_0x0c135d0c(100000);
    func_0x0c346ad8(param_1,0xc,&uStack_50,6);
    iVar3 = (int)uStack_50._2_2_;
    fVar7 = (float)(longlong)((int)(short)uStack_50 << 4) * 3.0517578e-05;
    iVar4 = (int)sStack_4c;
    uVar12 = func_0x0c67ddfc(fVar7);
    fVar9 = (float)(longlong)(iVar3 << 4) * 3.0517578e-05;
    func_0x0c130d20(6,0x2cb6cd7c,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = func_0x0c67ddfc(fVar9);
    func_0x0c130d20(6,0x2cb6cda8,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = func_0x0c67ddfc();
    func_0x0c130d20(6,0x2cb6cdd4,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    func_0x0c346c9c(param_1,0x6d,abStack_68);
    abStack_68[0] = abStack_68[0] & 0xfa | 1;
    func_0x0c34694c(param_1,0x6d,abStack_68);
    func_0x0c135d0c(100000);
    func_0x0c346ad8(param_1,0xc,&uStack_50,6);
    iVar3 = (int)uStack_50._2_2_;
    fVar10 = (float)(longlong)((int)(short)uStack_50 << 4) * 3.0517578e-05;
    iVar5 = (int)sStack_4c;
    uVar12 = func_0x0c67ddfc(fVar10);
    fVar11 = (float)(longlong)(iVar3 << 4) * 3.0517578e-05;
    func_0x0c130d20(6,0x2cb6ce00,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = func_0x0c67ddfc(fVar11);
    fVar8 = (float)(longlong)(iVar5 << 4) * 3.0517578e-05;
    func_0x0c130d20(6,0x2cb6ce2c,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = func_0x0c67ddfc(fVar8);
    func_0x0c130d20(6,0x2cb6ce58,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    fVar7 = fVar7 - fVar10;
    if ((fVar7 == 16.0 || fVar7 < 16.0 != NAN(fVar7)) ||
       (-1 < (int)((uint)(fVar9 - fVar11 < -15.0) << 0x1f))) goto LAB_0c348402;
    abStack_68[0] = abStack_68[0] & 0xfe;
    func_0x0c34694c(param_1,0x6d,abStack_68);
    abStack_60[0] = abStack_60[0] & 0xfb;
    fVar8 = (float)(longlong)(iVar4 << 4) * 3.0517578e-05 - fVar8;
    func_0x0c34694c(param_1,0x7d,abStack_60);
    if (fVar8 != 10.0 && fVar8 < 10.0 == NAN(fVar8)) goto LAB_0c3483de;
  }
  else {
    if (*param_1 != 4) {
      return 0xffffffea;
    }
    param_1 = param_1 + -0x1c;
    if (param_3 == 0xa69) {
LAB_0c34810c:
      func_0x0c346c9c(param_1,0,abStack_48);
      func_0x0c135d0c(10000);
      func_0x0c346c9c(param_1,0,abStack_48);
      func_0x0c130d20(6,0x2cb6cd3c,abStack_48[0]);
      if (abStack_48[0] == 0x26) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffffffed;
      }
      return uVar1;
    }
    if (param_3 != 0xa6a) {
      return 0xffffffe7;
    }
    sStack_4c = 0;
    uStack_50 = 0;
    func_0x0c346c9c(param_1,0x69,abStack_5c);
    abStack_5c[0] = abStack_5c[0] | 4;
    func_0x0c34694c(param_1,0x69,abStack_5c);
    func_0x0c346c9c(param_1,0x7d,abStack_60);
    abStack_60[0] = abStack_60[0] | 4;
    func_0x0c34694c(param_1,0x7d,abStack_60);
    func_0x0c135d0c(2000);
    abStack_54[0] = 1;
    func_0x0c34694c(param_1,0x2f,abStack_54);
    func_0x0c346ad8(param_1,0x30,abStack_48,0x10);
    bStack_45 = bStack_45 & 0xfe;
    func_0x0c346a3c(param_1,0x32,&uStack_46,2);
    func_0x0c346c9c(param_1,0x7e,auStack_58);
    auStack_58[0] = 2;
    cVar2 = '\x05';
    func_0x0c34694c(param_1,0x7e,auStack_58);
    do {
      func_0x0c346c9c(param_1,0x69,abStack_54);
      if (-1 < (int)((uint)abStack_54[0] << 0x1d)) break;
      func_0x0c135d0c(500000);
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    func_0x0c346c9c(param_1,0x6e,abStack_64);
    if ((abStack_64[0] & 0xf) == 0xf) {
LAB_0c3483de:
      uVar6 = 0;
      uVar1 = 0x2cb51a18;
      goto LAB_0c3483e2;
    }
  }
  uVar6 = 0xffffffff;
  uVar1 = 0x2cb65fa4;
LAB_0c3483e2:
  func_0x0c130d20(6,0x2cb6cd64,uVar1);
  return uVar6;
}


