// FUN_0c43dfac @ 0xc43dfac  (thumb)

void FUN_0c43dfac(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  undefined4 uStack_24;
  
  if (puRam2010fbec == (undefined4 *)0x0) {
    return;
  }
  fVar3 = *(float *)(param_1 + 10);
  fVar7 = (360.0 - fVar3) * 10.0;
  uVar5 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
  func_0x0c4c8d60(puRam2010fbec[10],0x2cb76660,(uint)(0.0 < fVar3) * (int)fVar3 & 0xffff);
  func_0x0c4c7bf0(puRam2010fbec[6],uVar5);
  uVar6 = uVar5 / 10;
  func_0x0c4c8618(puRam2010fbec[1],uVar6 + 0x11d);
  func_0x0c4c8618(puRam2010fbec[3],uVar6 + 0x69);
  func_0x0c4c8618(*puRam2010fbec,uVar6 + 0x11d);
  func_0x0c4c8618(puRam2010fbec[2],uVar6 + 0x69);
  if (uVar5 < 0xa0) {
LAB_0c43e072:
    iVar2 = 0;
LAB_0c43e074:
    uVar1 = *puRam2010fbec;
LAB_0c43e076:
    func_0x0c4c7ef0(uVar1,iVar2);
    func_0x0c4c7ef0(puRam2010fbec[2],0);
  }
  else if (uVar6 - 0xf < 0x96) {
    func_0x0c4c7ef0(*puRam2010fbec,0);
    func_0x0c4c7ef0(puRam2010fbec[2],uVar6 - 0xf);
  }
  else if (uVar6 - 0xa5 < 0xe) {
    func_0x0c4c7ef0(*puRam2010fbec,0);
    func_0x0c4c7ef0(puRam2010fbec[2],0x96);
  }
  else {
    if (uVar6 - 0xb3 < 0x11) {
      iVar2 = 0x96;
      goto LAB_0c43e074;
    }
    if (uVar6 - 0xc4 < 0x95) {
      uVar1 = *puRam2010fbec;
      iVar2 = 0x159 - uVar6;
      goto LAB_0c43e076;
    }
    if (uVar6 - 0x15a < 0xf) goto LAB_0c43e072;
  }
  if (((uint)(0.0 < *(float *)(param_1 + 10)) * (int)*(float *)(param_1 + 10) & 0xffff) == 0) {
    func_0x0c4c91b0(puRam2010fbec[4],1);
    func_0x0c4c8960(puRam2010fbec[5],1);
    uStack_24 = CONCAT13(uStack_24._3_1_,0xe50000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x2c20);
    func_0x0c4c85c8(puRam2010fbec[4],uStack_24,0);
  }
  else {
    func_0x0c4c91b0(puRam2010fbec[5],1);
    func_0x0c4c8960(puRam2010fbec[4],1);
  }
  func_0x0c4c7bf0(puRam2010fbec[7],uVar5 + 900);
  func_0x0c4c7bf0(puRam2010fbec[8],uVar5 + 0x708);
  func_0x0c4c7bf0(puRam2010fbec[9],uVar5 + 0xa8c);
  if (uVar5 < *puRam2010fb40) {
    if (puRam2010fb40[4] <= uVar5) goto LAB_0c43e0fc;
    if (puRam2010fb40[8] <= uVar5) goto LAB_0c43e106;
    if (puRam2010fb40[0xc] <= uVar5) goto LAB_0c43e110;
    if (puRam2010fb40[0x10] <= uVar5) goto LAB_0c43e11a;
    if (puRam2010fb40[0x14] <= uVar5) goto LAB_0c43e124;
    if (puRam2010fb40[0x18] <= uVar5) goto LAB_0c43e12e;
    if (puRam2010fb40[0x1c] <= uVar5) goto LAB_0c43e138;
    if (uVar5 < puRam2010fb40[0x20]) goto LAB_0c43e154;
LAB_0c43e144:
    puVar4 = puRam2010fb40 + 0x20;
    if (puRam2010fb40[0x24] <= uVar5) goto LAB_0c43e154;
  }
  else {
    puVar4 = puRam2010fb40;
    if (puRam2010fb40[4] <= uVar5) {
LAB_0c43e0fc:
      puVar4 = puRam2010fb40 + 4;
      if (puRam2010fb40[8] <= uVar5) {
LAB_0c43e106:
        puVar4 = puRam2010fb40 + 8;
        if (puRam2010fb40[0xc] <= uVar5) {
LAB_0c43e110:
          puVar4 = puRam2010fb40 + 0xc;
          if (puRam2010fb40[0x10] <= uVar5) {
LAB_0c43e11a:
            puVar4 = puRam2010fb40 + 0x10;
            if (puRam2010fb40[0x14] <= uVar5) {
LAB_0c43e124:
              puVar4 = puRam2010fb40 + 0x14;
              if (puRam2010fb40[0x18] <= uVar5) {
LAB_0c43e12e:
                puVar4 = puRam2010fb40 + 0x18;
                if (puRam2010fb40[0x1c] <= uVar5) {
LAB_0c43e138:
                  puVar4 = puRam2010fb40 + 0x1c;
                  if (puRam2010fb40[0x20] <= uVar5) goto LAB_0c43e144;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x0c4c8d60(puRam2010fbec[0xb],0x2cb417c4,*(undefined4 *)(puVar4 + 2));
LAB_0c43e154:
  func_0x0c4c8ef0(puRam2010fbec[0xd],puRam2010fbec[10],0x14,0,0);
  func_0x0c4c8ef0(puRam2010fbec[0xb],puRam2010fbec[10],0xe,0,0);
  uVar5 = (uint)*(byte *)(param_1 + 8);
  FUN_0c130d20(6,0x2cb9584c,0x2cb8a42c,0x2cd1e7ec,uVar5);
  if ((1 < *(byte *)(param_1 + 8) - 3) && (cRam200d0278 != '\0')) {
    FUN_0c130d20(6,0x2cb95874,0x2cb8a42c,0x2cd1e7ec,uVar5);
    FUN_0c43defc(uRam2010fb38);
  }
  cRam200d0278 = 0;
  return;
}


