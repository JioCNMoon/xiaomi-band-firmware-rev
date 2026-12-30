// FUN_0c0735c8 @ 0xc0735c8  (thumb)

void FUN_0c0735c8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int *piStack_48;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int aiStack_34 [2];
  
  if (0 < param_6) {
    piStack_48 = (int *)(param_4 + -4);
    iVar8 = 0;
    puVar6 = (uint *)(param_1 + 0x60);
    iVar7 = param_2 + 0x14;
    do {
      piStack_48 = piStack_48 + 1;
      iVar4 = *piStack_48;
      FUN_0c06ea2c(&iStack_38,&iStack_40,param_3,param_5 + 5);
      iVar5 = param_3 + (0x7ffffffe - iVar4) * 2;
      FUN_0c072770(iVar5,param_5,5,puVar6 + -0x18,aiStack_34,&iStack_3c,param_7);
      uVar2 = iStack_40 - iStack_3c;
      iVar4 = iStack_40;
      if ((int)uVar2 < 1) {
        if (uVar2 != 0) {
          iStack_38 = iStack_38 >> (iStack_3c - iStack_40 & 0xffU);
          iVar4 = iStack_3c;
        }
      }
      else {
        puVar3 = puVar6 + -0x19;
        do {
          puVar3 = puVar3 + 1;
          *puVar3 = (int)*puVar3 >> (uVar2 & 0xff);
        } while (puVar6 != puVar3);
        aiStack_34[0] = aiStack_34[0] >> (uVar2 & 0xff);
      }
      puVar3 = puVar6 + -0x19;
      FUN_0c0726d8(iVar5,param_3,param_5,5,iVar7 + -0x14,iVar4,param_7);
      iVar4 = (int)((uint6)((int6)aiStack_34[0] * 0x7ae + 0x10000) >> 0x10);
      if (iVar4 < iStack_38) {
        iVar4 = iStack_38;
      }
      iVar5 = iVar4 >> 0x1f;
      do {
        puVar3 = puVar3 + 1;
        uVar2 = *puVar3;
        uVar2 = func_0x0c0c7990(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,
                                iVar5);
        *puVar3 = uVar2;
      } while (puVar6 != puVar3);
      uVar2 = *(uint *)(iVar7 + -0x14);
      param_3 = param_3 + param_5 * 2;
      uVar1 = func_0x0c0c7990(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,iVar5)
      ;
      *(undefined4 *)(iVar7 + -0x14) = uVar1;
      uVar2 = *(uint *)(iVar7 + -0x10);
      uVar1 = func_0x0c0c7990(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,iVar5)
      ;
      *(undefined4 *)(iVar7 + -0x10) = uVar1;
      uVar2 = *(uint *)(iVar7 + -0xc);
      uVar1 = func_0x0c0c7990(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,iVar5)
      ;
      *(undefined4 *)(iVar7 + -0xc) = uVar1;
      uVar2 = *(uint *)(iVar7 + -8);
      uVar1 = func_0x0c0c7990(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,iVar5)
      ;
      *(undefined4 *)(iVar7 + -8) = uVar1;
      uVar2 = *(uint *)(iVar7 + -4);
      uVar1 = func_0x0c0c7990(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,iVar5)
      ;
      iVar8 = iVar8 + 1;
      puVar6 = puVar6 + 0x19;
      *(undefined4 *)(iVar7 + -4) = uVar1;
      iVar7 = iVar7 + 0x14;
    } while (param_6 != iVar8);
  }
  return;
}


