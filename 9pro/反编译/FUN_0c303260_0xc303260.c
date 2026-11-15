//  @ 0xc303260  (thumb)

undefined4 FUN_0c303260(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int aiStack_70 [12];
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  if ((param_4 & 6) != 0) {
    return 0xffffffff;
  }
  if ((int)(param_4 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_3 + 8);
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(iVar4 + 0xe4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar4 + 0xda4);
    }
    iStack_84 = 0;
    iStack_80 = 0;
    aiStack_70[0] = 0;
    iVar1 = func_0x0c3078d0(param_2);
    if (iVar1 < 0) {
LAB_0c3032fc:
      uVar2 = 0xffffffdc;
    }
    else {
      if ((uVar3 & 0xfffffe00) == 0) {
        FUN_0c3029d4();
        uVar2 = func_0x0c30ae50(uVar2,param_2,0,1,&iStack_84,&iStack_80,aiStack_70);
        iVar1 = func_0x0c30aeb8(uVar2,0,aiStack_70);
        if ((iStack_84 == 0) && (iStack_80 != 0)) {
LAB_0c303358:
          uVar2 = 0xffffffec;
        }
        else if (aiStack_70[0] == 0) {
          if ((iStack_84 == 0) || (iVar1 == 0)) goto LAB_0c30336c;
          if (*(int *)(*(int *)(iVar1 + 8) + 0xe8) == 0) {
            iVar1 = func_0x0c30b21c(iVar1,uVar3);
            FUN_0c302580();
            if (iVar1 < 0) goto LAB_0c303386;
            goto LAB_0c30327e;
          }
          uVar2 = 0xffffffe2;
        }
        else {
LAB_0c303362:
          uVar2 = 0xffffffd8;
        }
LAB_0c30337e:
        FUN_0c2ff1ae(uVar2);
        FUN_0c302580();
        goto LAB_0c303386;
      }
      uVar2 = 0xffffffea;
    }
  }
  else {
LAB_0c30327e:
    if ((param_4 & 0x18) == 0) {
      return 0;
    }
    iVar1 = func_0x0c30b0e6(iVar4,param_2);
    if (iVar1 < 0) goto LAB_0c303386;
    if ((int)(param_4 << 0x1c) < 0) {
      iStack_80 = *(int *)(param_3 + 0x20);
      uStack_7c = *(undefined4 *)(param_3 + 0x24);
    }
    else {
      iStack_80 = iStack_40;
      uStack_7c = uStack_3c;
      uStack_38 = *(undefined4 *)(param_3 + 0x30);
      uStack_34 = *(undefined4 *)(param_3 + 0x34);
    }
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0xe4) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0xda4);
      }
    }
    iStack_8c = 0;
    iStack_88 = 0;
    iStack_84 = 0;
    uStack_78 = uStack_38;
    uStack_74 = uStack_34;
    if (param_2 != 0) {
      iVar1 = func_0x0c3078d0(param_2);
      if (-1 < iVar1) {
        FUN_0c3029d4();
        iVar4 = func_0x0c30ae50(iVar4,param_2,0,1,&iStack_8c,&iStack_88,&iStack_84);
        if ((iStack_8c == 0) && (iStack_88 != 0)) goto LAB_0c303358;
        if (iStack_84 != 0) goto LAB_0c303362;
        if ((iStack_8c != 0) && (iVar4 != 0)) {
          iVar4 = func_0x0c30b1ce(iVar4,&iStack_80);
          FUN_0c302580();
          if (-1 < iVar4) {
            return 0;
          }
          goto LAB_0c303386;
        }
LAB_0c30336c:
        uVar2 = 0xfffffffe;
        goto LAB_0c30337e;
      }
      goto LAB_0c3032fc;
    }
    uVar2 = 0xfffffff2;
  }
  FUN_0c2ff1ae(uVar2);
LAB_0c303386:
  uVar2 = FUN_0c2ff1be();
  return uVar2;
}


