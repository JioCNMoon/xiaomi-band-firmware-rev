//  @ 0xc123374  (thumb)

void FUN_0c123374(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = param_4;
  func_0x0c06b0e8(4,0x2c650cfb,0x2c653754,param_4,param_4);
  if (cRam200bd278 != '\0') {
    uVar3 = 0x2c6534a8;
    goto LAB_0c123396;
  }
  func_0x0c06b0e8(4,0x2c6534fe,0x2c653754,0,uVar5);
  if (param_1 == 0) {
    uVar3 = 0x2c653553;
LAB_0c1233aa:
    uVar4 = 0x2c64fef1;
  }
  else {
    if (param_2 == 0) {
      uVar3 = 0x2c653558;
    }
    else {
      if (param_3 == 0) {
        uVar3 = 0x2c65356b;
        goto LAB_0c1233aa;
      }
      if (param_4 != 0) {
        uVar5 = param_2 & 0xffff;
        on_item_scroll_end(param_1,uVar5);
        on_item_scroll_end(param_3,param_4);
        iVar1 = FUN_0c123354(0x2c651b27,param_1,uVar5);
        if (iVar1 == 0) {
          iVar1 = FUN_0c123354(0x2c650441,param_1,uVar5);
          if ((((iVar1 == 0) && (iVar1 = FUN_0c123354(0x2c650462,param_1,uVar5), iVar1 == 0)) &&
              (iVar1 = FUN_0c123354(0x2c650483,param_1,uVar5), iVar1 == 0)) &&
             (((iVar1 = FUN_0c123354(0x2c650420,param_1,uVar5), iVar1 == 0 &&
               (iVar1 = FUN_0c123354(0x2c651b42,param_1,uVar5), iVar1 == 0)) && (param_4 < 10)))) {
            iVar1 = FUN_0c123354(0x2c653585,param_1,uVar5);
            if (iVar1 == 0) {
              uVar3 = 0x2c6535d6;
              goto LAB_0c123396;
            }
            func_0x0c06b0e8(4,0x2c653598,0x2c653754);
          }
        }
        else {
          if (*(byte *)(param_3 + 2) < 5) {
            return;
          }
          if (*(char *)(param_3 + 5) != '\x0e') {
            return;
          }
        }
        func_0x0c06b0e8(4,0x2c650cfb,0x2c6539f1);
        puVar2 = (undefined1 *)func_0x0c07110c(1,0x10);
        if (puVar2 != (undefined1 *)0x0) {
          iVar1 = func_0x0c07110c(param_2,1);
          *(int *)(puVar2 + 4) = iVar1;
          if (iVar1 != 0) {
            func_0x0c4349f0(iVar1,param_1,param_2);
            *puVar2 = (char)param_2;
            iVar1 = func_0x0c07110c(param_4,1);
            *(int *)(puVar2 + 0xc) = iVar1;
            if (iVar1 != 0) {
              func_0x0c4349f0(iVar1,param_3,param_4);
              puVar2[8] = (char)param_4;
              iVar1 = FUN_0c11f9fc(0x200bd17c,6,puVar2);
              if (iVar1 < 0) {
                if (*(int *)(puVar2 + 4) != 0) {
                  func_0x0c070790();
                  *(undefined4 *)(puVar2 + 4) = 0;
                }
                if (*(int *)(puVar2 + 0xc) != 0) {
                  func_0x0c070790();
                  *(undefined4 *)(puVar2 + 0xc) = 0;
                }
                func_0x0c070790(puVar2);
              }
              func_0x0c06b0e8(4,0x2c651240,0x2c6539f1);
              goto LAB_0c123430;
            }
            if (*(int *)(puVar2 + 4) != 0) {
              func_0x0c070790();
              *(undefined4 *)(puVar2 + 4) = 0;
            }
          }
          func_0x0c070790(puVar2);
        }
LAB_0c123430:
        uVar3 = 0x2c651240;
LAB_0c123396:
        func_0x0c06b0e8(4,uVar3,0x2c653754);
        return;
      }
      uVar3 = 0x2c653571;
    }
    uVar4 = 0x2c650961;
  }
  func_0x0c06b0e8(3,uVar4,0x2c653754,uVar3,uVar5);
  return;
}


