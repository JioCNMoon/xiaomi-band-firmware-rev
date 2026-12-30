// FUN_0c748ea4 @ 0xc748ea4  (thumb)

uint FUN_0c748ea4(int param_1,int param_2,uint param_3,uint *param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte bStack_31;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  
  iStack_30 = iRam2cd9fb18;
  iStack_2c = iRam2cd9fb1c;
  piVar1 = (int *)ctrl_data_init(0x10);
  piVar2 = (int *)ctrl_data_init(0x10);
  *piVar1 = param_2;
  piVar1[1] = 0x10000000;
  piVar1[2] = iStack_30;
  piVar1[3] = iStack_2c;
  iVar3 = FUN_0c74ae78(param_1,&bStack_31,1,auStack_28);
  uVar9 = param_1 + iVar3;
  uVar8 = (uint)bStack_31 + param_1;
joined_r0x0c748ef8:
  do {
    if (uVar9 <= uVar8) {
LAB_0c748f60:
      status_init(piVar1);
      status_init(piVar2);
      func_0x0c4c8980(param_5,0,*param_4);
LAB_0c748f78:
      *param_4 = 0;
      return 0;
    }
    uVar4 = FUN_0c74ae78(uVar8,&bStack_31,1);
    iVar3 = piVar1[2];
    iVar7 = piVar1[3];
    iVar10 = *piVar1;
    piVar2[1] = piVar1[1];
    uVar5 = (uint)bStack_31;
    piVar2[2] = iVar3;
    *piVar2 = iVar10;
    piVar2[3] = iVar7;
    if (*(byte *)(uVar8 + uVar5) >> 3 == 3) {
      bVar6 = *(byte *)(uVar8 + uVar5) & 7;
      if (bVar6 == 2) {
        iVar3 = uVar8 + uVar5;
        bStack_31 = bStack_31 + 5;
        *piVar2 = (uint)*(byte *)(iVar3 + 2) * 0x10000 + (uint)*(byte *)(iVar3 + 1) * 0x1000000 +
                  (uint)*(byte *)(iVar3 + 4) + (uint)*(byte *)(iVar3 + 3) * 0x100;
LAB_0c748f4a:
        iVar3 = FUN_0c130b48(piVar1,piVar2,0x10);
      }
      else {
        if (bVar6 == 4) {
          FUN_0c72c0ec(piVar2,uVar5 + 1 + uVar8,0x15556b,1);
          bStack_31 = bStack_31 + 0x11;
          goto LAB_0c748f4a;
        }
        if (bVar6 == 1) {
          bStack_31 = bStack_31 + 3;
          *piVar2 = (uint)*(byte *)(uVar8 + uVar5 + 2) + (uint)*(byte *)(uVar8 + uVar5 + 1) * 0x100;
          goto LAB_0c748f4a;
        }
        FUN_0c72a0f0(0x2cc8101c);
        *piVar2 = 0;
        uVar8 = uVar9 + 1;
        iVar3 = FUN_0c130b48(piVar1,piVar2,0x10);
      }
      if (iVar3 == 0) {
        uVar5 = (uint)bStack_31;
        if (uVar5 < uVar4) {
          status_init(piVar1);
          status_init(piVar2);
          uVar4 = uVar8 + uVar5;
          func_0x0c4c8980(param_5,0,*param_4);
          if ((uVar4 < uVar9) && (param_3 == *(byte *)(uVar8 + uVar5) >> 3)) {
            if (param_3 - 6 < 2) {
              uVar8 = FUN_0c74ae78(uVar4,&bStack_31,0);
              if (uVar8 <= *param_4) {
                uVar9 = (uint)bStack_31;
                *param_4 = uVar8;
                func_0x0c4c8db0(param_5,uVar4 + uVar9,uVar8);
                return (uVar4 + uVar9 + uVar8) - param_1 & 0xffff;
              }
              *param_4 = 0;
            }
            else {
              iVar3 = FUN_0c74997c(uVar4,param_5,param_4,param_3);
              if (iVar3 != 0) {
                return (uVar4 + iVar3) - param_1 & 0xffff;
              }
            }
            return 0;
          }
          goto LAB_0c748f78;
        }
        goto LAB_0c748f60;
      }
      uVar8 = uVar8 + uVar4;
      goto joined_r0x0c748ef8;
    }
    FUN_0c72a0f0(0x2cc81040);
    uVar8 = uVar9 + 1;
  } while( true );
}


