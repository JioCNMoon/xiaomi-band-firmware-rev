// watchface_refresh_album_image @ 0xc38d9ec  (thumb)

void watchface_refresh_album_image(int param_1,int *param_2,int param_3,int *param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  if (*(char *)(param_1 + 0x260) == '\0') {
    iVar1 = func_0x0c1c075e(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      iVar1 = *param_2;
      iVar6 = *param_4;
    }
    else {
      iVar1 = 0;
      iVar6 = 0;
      uVar8 = 0;
      while( true ) {
        uVar7 = *(undefined4 *)(param_1 + 0x14);
        uVar5 = func_0x0c1c075e(uVar7);
        if (uVar5 <= uVar8) break;
        uVar7 = func_0x0c1c073c(uVar7,uVar8);
        if (param_3 == 0) {
          iVar2 = func_0x0c1d37e0(uVar7,0);
        }
        else if (param_3 == 2) {
          iVar2 = func_0x0c1d37e0(uVar7,*param_2);
          if (*param_2 <= iVar2) {
            iVar2 = *param_2;
          }
        }
        else if (param_3 == 1) {
          iVar1 = *param_2;
          iVar2 = iVar1;
        }
        else {
          iVar2 = 0;
        }
        if (iVar1 < iVar2) {
          iVar1 = iVar2;
        }
        if ((param_5 & 0xfd) == 0) {
          iVar2 = func_0x0c1d3888(uVar7,(int)(short)iVar2);
          iVar3 = func_0x0c418608(uVar7);
          iVar4 = func_0x0c4185f8(uVar7);
          iVar4 = iVar4 + iVar2 + iVar3;
          if (iVar4 == 0) {
            iVar4 = func_0x0c1d378a(uVar7);
          }
          iVar6 = iVar6 + iVar4;
        }
        else if (param_5 == 1) {
          iVar6 = *param_4;
        }
        uVar8 = uVar8 + 1;
      }
    }
    *(int *)(param_1 + 600) = iVar1;
    *(int *)(param_1 + 0x25c) = iVar6;
    if ((0 < iVar1) && (0 < iVar6)) {
      *(undefined1 *)(param_1 + 0x260) = 1;
    }
  }
  *param_2 = *(int *)(param_1 + 600);
  *param_4 = *(int *)(param_1 + 0x25c);
  return;
}


