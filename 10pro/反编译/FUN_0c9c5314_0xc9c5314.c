// FUN_0c9c5314 @ 0xc9c5314  (FUN_0c3a2658)

undefined4 FUN_0c9c5314(uint param_1,int param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  uint unaff_r6;
  undefined4 uStack_24;
  float fStack_20;
  uint3 uStack_1c;
  undefined1 uStack_19;
  
  if (param_1 >> 0xc != 4) {
    func_0x0c124180(0x2ccb1df8,0x199,0);
LAB_0c9c5746:
    func_0x0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbd1b4,unaff_r6);
LAB_0c9c572e:
    func_0x0c981584(0x41,1);
    return 0;
  }
  uVar5 = param_1 & 0xfff8;
  if (0x4140 < (param_1 & 0xfffffff8)) {
    if (uVar5 != 0x4208) {
      if ((uVar5 - 0x4250 & 0xffff) < 0x19) {
        switch(uVar5 - 0x4250) {
        case 0:
          puVar2 = (undefined4 *)to_css_key(0x2ccdb8e8,0,0x14,0xca85115,param_2);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(param_2 + 0x10);
            puVar2[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar2;
            *(undefined4 **)(param_2 + 0x10) = puVar2;
          }
          fStack_20 = (float)uRam20140006;
          uStack_24 = 0;
          _uStack_1c = 0x10000;
          iVar3 = func_0x0c9c1554(param_2 + 0x1c,&uStack_24);
          if (iVar3 == 0) {
            func_0x0c9c4f54(param_2,&uStack_24);
            return 0;
          }
          return 0;
        case 8:
          goto LAB_0c9c56c8;
        case 0x10:
        case 0x18:
          puVar2 = (undefined4 *)func_0x0c9c4d3c(0x2ccdb8d8,0xca85299,param_2);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(param_2 + 0x10);
            puVar2[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar2;
            *(undefined4 **)(param_2 + 0x10) = puVar2;
          }
          sVar1 = *(short *)(param_2 + 0x18);
          uStack_24 = 0;
          fStack_20 = 0.0;
          _uStack_1c = 0x10000;
          fVar4 = fRam20140038;
          if ((sVar1 != 0x4260) && (fVar4 = fRam2014003c, sVar1 != 17000)) {
            func_0x0c130d20(3,0x2ccb1e5c,0x2cb8991c,0x2cdbd1e0,sVar1);
            return 0;
          }
          fStack_20 = fVar4;
          iVar3 = func_0x0c9c1554(param_2 + 0x1c,&uStack_24);
          goto joined_r0x0c9c562a;
        default:
          break;
        }
      }
      goto LAB_0c9c5466;
    }
LAB_0c9c56c8:
    puVar2 = (undefined4 *)to_attr_key(0x42,0xca851b9,param_2);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)(param_2 + 0x10);
      puVar2[1] = (undefined4 *)(param_2 + 0x10);
      *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar2;
      *(undefined4 **)(param_2 + 0x10) = puVar2;
    }
    unaff_r6 = (uint)*(ushort *)(param_2 + 0x18);
    uStack_24 = 0;
    fStack_20 = 0.0;
    _uStack_1c = 0x10000;
    if (unaff_r6 == 0x4208) {
      if (cRam20140040 == '\0') {
LAB_0c9c576c:
        _uStack_1c = 0;
      }
      else {
        fStack_20 = (float)(longlong)(int)sRam20140042;
      }
    }
    else {
      if (unaff_r6 != 0x4258) goto LAB_0c9c5746;
      if (cRam20140044 == '\0') goto LAB_0c9c576c;
      fStack_20 = (float)(longlong)(int)sRam20140046;
    }
    iVar3 = func_0x0c9c1554(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      func_0x0c9c4f54(param_2,&uStack_24);
    }
    goto LAB_0c9c572e;
  }
  if (uVar5 < 0x4108) {
LAB_0c9c5466:
    func_0x0c130d20(3,0x2ccb1ea0,0x2cb8991c,0x2cdbd20c,uVar5);
    return 0;
  }
  switch(uVar5) {
  case 0x4108:
    iVar3 = func_0x0c9ae6a8();
    if (99 < iVar3) {
      iVar3 = 100;
    }
    fStack_20 = (float)(longlong)iVar3;
    uStack_24 = 0;
    _uStack_1c = 0x10000;
    iVar3 = func_0x0c9c1554(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      func_0x0c9c4f54(param_2,&uStack_24);
    }
    puVar2 = (undefined4 *)to_attr_key(10,0xca8507d,param_2);
    break;
  case 0x4110:
    iVar3 = func_0x0c9ae690();
    fStack_20 = (float)(longlong)iVar3;
    uStack_24 = 0;
    _uStack_1c = 0x10000;
    iVar3 = func_0x0c9c1554(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      func_0x0c9c4f54(param_2,&uStack_24);
    }
    puVar2 = (undefined4 *)to_attr_key(10,0xca84fc9,param_2);
    goto joined_r0x0c9c5548;
  case 0x4118:
    iVar3 = func_0x0c9dcf28();
    fStack_20 = (float)(longlong)iVar3;
    uStack_24 = 0;
    _uStack_1c = 0x10000;
    iVar3 = func_0x0c9c1554(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      func_0x0c9c4f54(param_2,&uStack_24);
    }
    puVar2 = (undefined4 *)to_attr_key(4,0xca85041,param_2);
joined_r0x0c9c5548:
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    goto code_r0x0c9c53fe;
  case 0x4120:
    iVar3 = func_0x0c404be4();
    fStack_20 = (float)(iVar3 == 2);
    uStack_24 = 0;
    _uStack_1c = 0x10000;
    iVar3 = func_0x0c9c1554(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      func_0x0c9c4f54(param_2,&uStack_24);
    }
    puVar2 = (undefined4 *)func_0x0c9c4d3c(0x2cdc3088,0xca85161,param_2);
    break;
  case 0x4128:
  case 0x4138:
    goto LAB_0c9c540e;
  case 0x4130:
    iVar3 = func_0x0c9849c0();
    fStack_20 = (float)(longlong)iVar3;
    uStack_24 = 0;
    _uStack_1c = 0x10000;
    iVar3 = func_0x0c9c1554(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      func_0x0c9c4f54(param_2,&uStack_24);
    }
    puVar2 = (undefined4 *)to_attr_key(0x13,0xca85005,param_2);
    break;
  case 0x4140:
    puVar2 = (undefined4 *)to_attr_key(0x17,0xca850c5,param_2);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)(param_2 + 0x10);
      puVar2[1] = (undefined4 *)(param_2 + 0x10);
      *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar2;
      *(undefined4 **)(param_2 + 0x10) = puVar2;
    }
    uStack_24 = 0;
    fStack_20 = 0.0;
    _uStack_1c = 0x10000;
    iVar3 = func_0x0c9b2f3c();
    if (iVar3 != 3) {
      fStack_20 = (float)(longlong)iVar3;
    }
    else {
      fStack_20 = 0.0;
    }
    if (iVar3 == 3) {
      uStack_1c = (uint3)(ushort)uStack_1c;
    }
    iVar3 = func_0x0c9c1554(param_2 + 0x1c,&uStack_24);
joined_r0x0c9c562a:
    if (iVar3 != 0) {
      return 0;
    }
    func_0x0c9c4f54(param_2,&uStack_24);
    return 0;
  default:
    goto LAB_0c9c5466;
  }
  if (puVar2 != (undefined4 *)0x0) {
code_r0x0c9c53fe:
    *puVar2 = *(undefined4 *)(param_2 + 0x10);
    puVar2[1] = (undefined4 *)(param_2 + 0x10);
    *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar2;
    *(undefined4 **)(param_2 + 0x10) = puVar2;
  }
LAB_0c9c540e:
  return 0;
}


