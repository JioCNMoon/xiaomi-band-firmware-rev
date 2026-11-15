// lc_wxpay_secure_write @ 0xc0fd43c  (thumb)

void lc_wxpay_secure_write(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  int *apiStack_40 [2];
  uint auStack_38 [2];
  uint uStack_30;
  undefined4 uStack_2c;
  
  uVar8 = CONCAT44(param_2,param_1);
  uVar7 = (uint)*(byte *)(param_2 + 2);
  if (uVar7 - 9 < 7) goto LAB_0c0fd45a;
  uVar5 = 0x2c64acb5;
  do {
    uVar8 = func_0x0c0f91b0(param_1,uVar5);
LAB_0c0fd45a:
    iVar6 = (int)((ulonglong)uVar8 >> 0x20);
    piVar3 = *(int **)((int)uVar8 + 0x30);
    if (uVar7 == 10) {
      iVar4 = *(int *)(*piVar3 + 0x3c);
      if (*(char *)(iVar4 + *(int *)(iVar6 + 0x10) * 8 + 6) == '\0') break;
      iVar4 = *(int *)(iVar4 + *(int *)(iVar6 + 0x10) * 8);
    }
    else if (uVar7 == 0xb) {
      iVar4 = *(int *)(*(int *)(iVar6 + 0x10) * 0x18 + **(int **)(param_1 + 0x44) + 0x10);
    }
    else {
      if ((uVar7 != 9) ||
         (iVar4 = func_0x0c0f7448(piVar3,*(undefined2 *)(iVar6 + 0x12)),
         *(char *)(iVar4 + 9) == '\0')) break;
      iVar4 = *(int *)(iVar4 + 0x10);
    }
    if (iVar4 == 0) break;
    uVar5 = func_0x0c100dfc(*(undefined4 *)(param_1 + 0x34),0x2c64ad4b,iVar4 + 0x10);
    uVar7 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  } while( true );
  iVar4 = func_0x0c0fbca6(param_1,0x2c);
  if (iVar4 == 0) {
    func_0x0c0fbd18(param_1,0x3d);
    iVar4 = item_updata_content(param_1,apiStack_40);
    if (iVar4 == param_3) {
      func_0x0c0ff82c(*(undefined4 *)(param_1 + 0x30),apiStack_40,iVar4);
      iVar4 = *(int *)(param_1 + 0x30);
      goto LAB_0c0fd5b4;
    }
    func_0x0c4768fc(*(undefined4 *)(param_1 + 0x30),param_3,iVar4,apiStack_40);
  }
  else {
    apiStack_40[0] = param_2;
    FUN_0c0fd30c(param_1,auStack_38);
    if (3 < (auStack_38[0] & 0xff) - 0xc) {
      bVar2 = false;
      iVar4 = *(int *)(param_1 + 0x30);
      bVar1 = *(byte *)(iVar4 + 0x34);
      do {
        uVar7 = (uint)*(byte *)(param_2 + 2);
        if (uVar7 - 0xc < 4) {
          if (uVar7 == 0xd) {
            if (((auStack_38[0] & 0xff) == 10) && (*(byte *)((int)param_2 + 0x12) == uStack_30)) {
              *(undefined1 *)(param_2 + 2) = 0xf;
              *(byte *)((int)param_2 + 0x12) = bVar1;
LAB_0c0fd502:
              bVar2 = true;
            }
          }
          else if ((auStack_38[0] & 0xff) == 9) {
            if ((uint)*(byte *)((int)param_2 + 0x12) == (uStack_30 & 0xff)) {
              bVar2 = true;
              *(byte *)((int)param_2 + 0x12) = bVar1;
            }
            if ((uVar7 == 0xc) && ((int)(short)param_2[4] == (uStack_30 & 0xff))) {
              *(ushort *)(param_2 + 4) = (ushort)bVar1;
              goto LAB_0c0fd502;
            }
          }
        }
        param_2 = (int *)*param_2;
      } while (param_2 != (int *)0x0);
      if (bVar2) {
        if ((auStack_38[0] & 0xff) == 9) {
          uStack_30 = uStack_30 & 0xff;
          uVar5 = 0;
        }
        else {
          uVar5 = 9;
        }
        func_0x0c0ff6c0(iVar4,uVar5,bVar1,uStack_30,0,0);
        func_0x0c0ff7a4(iVar4,1);
      }
    }
    func_0x0c0fab44(*(undefined4 *)(param_1 + 0x34));
    lc_wxpay_secure_write(param_1,apiStack_40,param_3 + 1);
    *(int *)(*(int *)(param_1 + 0x34) + 0x60) = *(int *)(*(int *)(param_1 + 0x34) + 0x60) + 1;
  }
  iVar4 = *(int *)(param_1 + 0x30);
  uStack_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  auStack_38[0] = *(byte *)(iVar4 + 0x34) - 1;
  apiStack_40[0] = (int *)CONCAT31(apiStack_40[0]._1_3_,8);
LAB_0c0fd5b4:
  func_0x0c104f38(iVar4,iVar6 + 8,apiStack_40);
  return;
}


