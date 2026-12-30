// FUN_0c177ac8 @ 0xc177ac8  (thumb)

int FUN_0c177ac8(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int unaff_r5;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  
  iVar2 = FUN_0c17e3d8(param_1,*param_3);
  if (-1 < iVar2) {
    if (iVar2 != 0) {
      unaff_r5 = 1;
    }
    pcVar7 = (char *)(param_1 + (*(byte *)(param_1 + 0x48b) + 8) * 8);
    if (iVar2 == 0) {
      unaff_r5 = 0;
    }
    if ((byte)pcVar7[0x450] >> 6 == 1) {
      *(undefined1 *)(param_1 + 0x453) = 0;
      pcVar7[0x450] = pcVar7[0x450] & 0xfeU | iVar2 == 0;
      return 0;
    }
    if ((byte)pcVar7[0x450] >> 6 != 2) {
      iVar2 = (uint)*(byte *)(param_1 + 0x48c) + param_1;
      if (*(byte *)(iVar2 + 0x48d) >> 6 == 1) {
        *(undefined1 *)(param_1 + 0x453) = 0;
        *(byte *)(iVar2 + 0x48d) =
             *(byte *)(iVar2 + 0x48d) & 0xfe |
             ((byte)(((uint)*(byte *)(iVar2 + 0x48d) << 0x1d) >> 0x1f) ^ (byte)unaff_r5) & 1;
        return 0;
      }
      *(byte *)(param_1 + 0x453) = (byte)unaff_r5;
      return -unaff_r5;
    }
LAB_0c177dee:
    *(undefined1 *)(param_1 + 0x453) = 0;
    pcVar7[0x450] = pcVar7[0x450] & 0xfeU | (byte)unaff_r5 & 1;
    return 0;
  }
  if (*(char *)(param_1 + 0x450) != '\0') {
    puVar5 = (undefined1 *)FUN_0c126cd4(0x100);
    if (puVar5 != (undefined1 *)0x0) {
      pcVar7 = (char *)*param_3;
      if (((*pcVar7 == 's') && (pcVar7[1] == 'h')) && (pcVar7[2] == '\0')) {
        FUN_0c124180(0x2cb2d364,0x267);
        goto LAB_0c177dee;
      }
      iVar2 = 0;
      *puVar5 = 0;
      if (0 < param_2) {
        if (0 < param_2 + -1) {
          puVar4 = param_3 + -1;
          do {
            puVar4 = puVar4 + 1;
            FUN_0c130a40(puVar5,*puVar4,0x100);
            iVar8 = func_0x0c4c85b0(puVar5);
            iVar2 = iVar2 + 1;
            *(undefined2 *)(puVar5 + iVar8) = uRam2cc124d0;
          } while (iVar2 < param_2 + -1);
          if (param_2 <= iVar2) goto LAB_0c177bc6;
        }
        param_3 = param_3 + iVar2 + 0x3fffffff;
        do {
          param_3 = param_3 + 1;
          iVar2 = iVar2 + 1;
          FUN_0c130a40(puVar5,*param_3,0x100);
        } while (iVar2 < param_2);
      }
LAB_0c177bc6:
      uStack_38 = 0x2cb88e2c;
      uStack_34 = 0x2cb2d384;
      uStack_2c = 0;
      puStack_30 = puVar5;
      iVar2 = FUN_0c177ac8(param_1,4,&uStack_38,param_4);
      FUN_0c126d28(puVar5);
      return iVar2;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,0x2cb88e2c);
    iVar2 = param_1 + (*(byte *)(param_1 + 0x48b) + 8) * 8;
    bVar1 = *(byte *)(iVar2 + 0x450) >> 6;
    if (bVar1 == 1) {
LAB_0c177e60:
      *(undefined1 *)(param_1 + 0x453) = 0;
      *(byte *)(iVar2 + 0x450) = *(byte *)(iVar2 + 0x450) | 1;
      return 0;
    }
    if (bVar1 == 2) {
LAB_0c177e72:
      *(undefined1 *)(param_1 + 0x453) = 0;
      *(byte *)(iVar2 + 0x450) = *(byte *)(iVar2 + 0x450) & 0xfe;
      return 0;
    }
    iVar2 = (uint)*(byte *)(param_1 + 0x48c) + param_1;
    bVar1 = *(byte *)(iVar2 + 0x48d);
    *(undefined1 *)(param_1 + 0x453) = 0;
    if (bVar1 >> 6 != 1) {
      return 0;
    }
    goto LAB_0c177ce4;
  }
  if (*(char *)(param_1 + 0x451) == '\0') {
    uVar3 = 1;
LAB_0c177c3e:
    uVar6 = (uint)*(byte *)(param_1 + 0x452);
    if (uVar6 == 0) {
LAB_0c177c5a:
      if ((*(uint *)(param_1 + 0x450) & 0xffff00) != 0) {
        (**(code **)(param_1 + 0x24))(param_1,uVar6,uVar3,&uStack_38);
      }
      iVar2 = FUN_0c17963c(param_1,param_2,param_3);
      if ((*(uint *)(param_1 + 0x450) & 0xffff00) != 0) {
        (**(code **)(param_1 + 0x28))(param_1,&uStack_38);
      }
      iVar8 = param_1 + (*(byte *)(param_1 + 0x48b) + 8) * 8;
      bVar1 = *(byte *)(iVar8 + 0x450) >> 6;
      if (iVar2 < 0) goto joined_r0x0c177d5a;
      if (bVar1 == 1) goto LAB_0c177d1e;
      if (bVar1 != 2) {
        iVar2 = (uint)*(byte *)(param_1 + 0x48c) + param_1;
        if (*(byte *)(iVar2 + 0x48d) >> 6 != 1) {
          *(undefined1 *)(param_1 + 0x453) = 0;
          return 0;
        }
        *(undefined1 *)(param_1 + 0x453) = 0;
LAB_0c177ce4:
        *(byte *)(iVar2 + 0x48d) =
             *(byte *)(iVar2 + 0x48d) & 0xfe |
             (byte)(((uint)*(byte *)(iVar2 + 0x48d) << 0x1d) >> 0x1f);
        return 0;
      }
    }
    else {
      if (param_4[4] == 0) {
        uVar6 = *param_4;
        goto LAB_0c177c5a;
      }
      uVar6 = FUN_0c110a98(param_4[4],param_4[2],0);
      if (-1 < (int)uVar6) goto LAB_0c177c5a;
      pcVar9 = *(code **)(param_1 + 0x18);
      uVar10 = *param_3;
      puVar4 = (undefined4 *)FUN_0c1245bc();
      (*pcVar9)(param_1,0x2ccdb138,uVar10,0x2cb81f88,*puVar4);
      iVar8 = param_1 + (*(byte *)(param_1 + 0x48b) + 8) * 8;
      bVar1 = *(byte *)(iVar8 + 0x450) >> 6;
joined_r0x0c177d5a:
      if (bVar1 != 1) {
        if (bVar1 == 2) {
LAB_0c177d1e:
          *(undefined1 *)(param_1 + 0x453) = 0;
          *(byte *)(iVar8 + 0x450) = *(byte *)(iVar8 + 0x450) | 1;
          return 0;
        }
        iVar2 = (uint)*(byte *)(param_1 + 0x48c) + param_1;
        if (*(byte *)(iVar2 + 0x48d) >> 6 != 1) {
LAB_0c177d12:
          *(undefined1 *)(param_1 + 0x453) = 1;
          return -1;
        }
        *(undefined1 *)(param_1 + 0x453) = 0;
        goto LAB_0c177b5c;
      }
    }
    *(undefined1 *)(param_1 + 0x453) = 0;
    *(byte *)(iVar8 + 0x450) = *(byte *)(iVar8 + 0x450) & 0xfe;
  }
  else {
    if (param_4[5] == 0) {
      uVar3 = param_4[1];
      goto LAB_0c177c3e;
    }
    uVar3 = FUN_0c110a98(param_4[5],param_4[3],0x1b6);
    if (-1 < (int)uVar3) goto LAB_0c177c3e;
    pcVar9 = *(code **)(param_1 + 0x18);
    uVar10 = *param_3;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    (*pcVar9)(param_1,0x2ccdb138,uVar10,0x2cb81f88,*puVar4);
    iVar2 = param_1 + (*(byte *)(param_1 + 0x48b) + 8) * 8;
    bVar1 = *(byte *)(iVar2 + 0x450) >> 6;
    if (bVar1 == 1) goto LAB_0c177e72;
    if (bVar1 == 2) goto LAB_0c177e60;
    iVar2 = (uint)*(byte *)(param_1 + 0x48c) + param_1;
    if (*(byte *)(iVar2 + 0x48d) >> 6 != 1) goto LAB_0c177d12;
    *(undefined1 *)(param_1 + 0x453) = 0;
LAB_0c177b5c:
    *(byte *)(iVar2 + 0x48d) =
         *(byte *)(iVar2 + 0x48d) & 0xfe |
         (byte)(((uint)*(byte *)(iVar2 + 0x48d) << 0x1d) >> 0x1f) ^ 1;
  }
  return 0;
}


