// FUN_0c9c802c @ 0xc9c802c  (thumb)

void FUN_0c9c802c(int param_1,undefined4 param_2,float param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  uVar6 = param_4 >> 8 & 0xff;
  uStack_2c._2_1_ = (char)(param_4 >> 0x10);
  cVar1 = uStack_2c._2_1_;
  uStack_34 = param_2;
  fStack_30 = param_3;
  uStack_2c = param_4;
  uVar2 = func_0x0ca00260(param_1,0);
  iVar4 = *(int *)(param_1 + 0x48);
  iVar10 = (int)param_3;
  uVar5 = (uint)*(ushort *)(iVar4 + 0xc);
  uVar3 = (uVar5 << 0x17) >> 0x18;
  uVar7 = (uVar5 << 0x1e) >> 0x1f;
  if ((int)(uVar5 << 0x1e) < 0) {
    if (((int)(uVar3 << 0x1e) < 0) && (uVar7 = uVar6, *(byte *)(iVar4 + 0xb) >> 4 == 3))
    goto LAB_0c9c80d8;
    uVar3 = *(uint *)(param_1 + 0x2c);
LAB_0c9c80a4:
    if ((uVar3 & 1) == uVar6) {
      if (uVar6 != 0) {
        return;
      }
      goto LAB_0c9c8080;
    }
    if (uVar6 != 0) {
LAB_0c9c80b0:
      func_0x0ca000c0(param_1,1);
      func_0x0ca002b8(param_1);
      func_0x0ca01028();
      return;
    }
  }
  else {
    if (((int)(uVar3 << 0x1e) < 0) && (*(byte *)(iVar4 + 0xb) >> 4 == 3)) {
LAB_0c9c80d8:
      fVar8 = (float)FUN_0c9cb64c();
      fVar9 = (float)FUN_0c9cb65c(uVar2);
      uVar3 = *(uint *)(param_1 + 0x2c);
      if (iVar10 < (int)fVar8) {
        if ((int)(uVar3 << 0x1f) < 0) {
          return;
        }
        goto LAB_0c9c80b0;
      }
      if (((int)fVar9 <= iVar10) || (uVar6 = uVar7, cVar1 == '\0')) {
        if ((uVar3 & 1) != 0) {
          return;
        }
        goto LAB_0c9c80b0;
      }
      goto LAB_0c9c80a4;
    }
    if (-1 < *(int *)(param_1 + 0x2c) << 0x1f) goto LAB_0c9c8080;
  }
  func_0x0ca00540(param_1,1);
  func_0x0ca002b8(param_1);
  func_0x0ca01028();
LAB_0c9c8080:
  uVar2 = func_0x0ca00260(param_1,0);
  iVar4 = *(int *)(param_1 + 0x48);
  switch(*(byte *)(iVar4 + 0xb) >> 4) {
  case 1:
    FUN_0c9caafc(uVar2,iVar4,&uStack_34,1);
    break;
  case 2:
    FUN_0c9ca634(uVar2,iVar4,&uStack_34);
    break;
  case 3:
    FUN_0c9cb684(param_3);
    break;
  case 4:
    FUN_0c9c9cd0(uVar2,iVar4,&uStack_34,1);
    break;
  case 5:
    FUN_0c9c9f40(uVar2,iVar4,&uStack_34,1);
  }
  *(int *)(param_1 + 0x34) = iVar10;
  return;
}


