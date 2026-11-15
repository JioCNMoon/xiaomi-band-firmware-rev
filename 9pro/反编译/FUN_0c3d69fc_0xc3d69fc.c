//  @ 0xc3d69fc  (thumb)

void FUN_0c3d69fc(int param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_220;
  undefined1 auStack_21c [252];
  undefined4 uStack_120;
  undefined1 auStack_11c [256];
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6c56db,0x2c69dc67,0x2c753e65);
  }
  else {
    iVar1 = FUN_0c3d393c();
    if (((iVar1 != 0) && (*(char *)(iVar1 + 0x93) != '\0')) &&
       (iVar1 = FUN_0c3d5d80(param_1), iVar1 != 0)) {
      if ((*(uint *)(iVar1 + 0x2c) == 0) || (*(int *)(iVar1 + 0x28) == 0)) {
        if ((*(uint *)(iVar1 + 0x24) != 0) &&
           ((*(int *)(iVar1 + 0x20) != 0 && (*(uint *)(iVar1 + 0x1c) < *(uint *)(iVar1 + 0x24))))) {
          uStack_120 = 0;
          func_0x0c4349c0(auStack_11c,0,0xfc);
          func_0x0c46de9c(param_1,&uStack_120);
          func_0x0c0665b6(&uStack_120,
                          *(undefined4 *)(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x1c) * 4));
          puVar2 = (uint *)func_0x0c07110c(1,0xc);
          if (puVar2 == (uint *)0x0) {
            func_0x0c06b0e8(3,0x2c7528f0,0x2c69dc67,0x2c753e0e);
          }
          else {
            uVar4 = func_0x0c2e94d4(&uStack_120);
            if (uVar4 == 0) {
              func_0x0c070790(puVar2);
              func_0x0c06b0e8(3,0x2c6c8cd7,0x2c69dc67,0x2c753e0e);
              puVar2 = (uint *)0x0;
            }
            else {
              puVar2[2] = uVar4;
              *puVar2 = *puVar2 & 0x3e0 | 0x3c054005;
              iVar5 = func_0x0c1c13f8(5);
              puVar2[1] = ((uint)(iVar5 << 0x15) >> 0x18) * 0x27600;
            }
          }
          if ((*(int *)(param_1 + 0x4c) == 0) ||
             (iVar5 = *(int *)(*(int *)(param_1 + 0x4c) + 0x48), iVar5 == 0)) {
            func_0x0c06b0e8(3,0x2c752910,0x2c69dc67,0x2c754664);
            if (puVar2 != (uint *)0x0) {
              if (puVar2[2] != 0) {
                func_0x0c070790();
              }
              func_0x0c070790(puVar2);
            }
          }
          else {
            iVar6 = *(int *)(iVar5 + 0x58);
            if (*(int *)(iVar6 + 0x24) != 0) {
              func_0x0c1c1c88();
              func_0x0c1e17d8(iVar6,0);
            }
            if (*(int *)(iVar5 + 0x48) != 0) {
              func_0x0c3d1964();
              *(undefined4 *)(iVar5 + 0x48) = 0;
            }
            if (*(char *)(iVar5 + 0x4c) == '\0') {
              *(uint **)(iVar5 + 0x48) = puVar2;
              func_0x0c1e17d8(iVar6,puVar2);
            }
            else if (*(char *)(iVar5 + 0x4c) == '\x01') {
              if (puVar2 == (uint *)0x0) {
                func_0x0c1bba44(iVar5,1);
              }
              else {
                *(uint **)(iVar5 + 0x48) = puVar2;
                func_0x0c1e17d8(iVar6,puVar2);
                func_0x0c1bbaba(iVar5,1);
              }
            }
            func_0x0c1c0ad4(iVar5,uRam200adbe0,iVar5 + 0x4e);
          }
        }
      }
      else if (*(uint *)(iVar1 + 0x1c) < *(uint *)(iVar1 + 0x2c)) {
        uStack_220 = 0;
        func_0x0c4349c0(auStack_21c,0,0xfc);
        func_0x0c46de9c(param_1,&uStack_220,0x100);
        func_0x0c0665b6(&uStack_220,
                        *(undefined4 *)(*(int *)(iVar1 + 0x28) + *(int *)(iVar1 + 0x1c) * 0x10 + 4))
        ;
        func_0x0c0665b6(&uStack_220,0x2c6be998);
        puVar3 = *(undefined4 **)(*(int *)(iVar1 + 0x28) + *(int *)(iVar1 + 0x1c) * 0x10 + 8);
        if (puVar3 != (undefined4 *)0x0) {
          uStack_120 = 0;
          func_0x0c4349c0(auStack_11c,0,0xfc);
          func_0x0c46de9c(param_1,&uStack_120);
          func_0x0c0665b6(&uStack_120,
                          *(undefined4 *)
                           (*(int *)(iVar1 + 0x28) + *(int *)(iVar1 + 0x1c) * 0x10 + 8));
          func_0x0c0665b6(&uStack_120,0x2c6be998);
          puVar3 = &uStack_120;
        }
        func_0x0c46da2c(*(undefined4 *)(param_1 + 0x4c),&uStack_220,puVar3);
        uVar4 = (uint)*(byte *)(*(int *)(iVar1 + 0x28) + *(int *)(iVar1 + 0x1c) * 0x10 + 0xc);
        if (*(uint *)(iVar1 + 8) != uVar4) {
          if (*(uint *)(iVar1 + 4) <= uVar4) {
            uVar4 = 0;
          }
          *(uint *)(iVar1 + 8) = uVar4;
          FUN_0c3d68c4(param_1,iVar1);
          func_0x0c3d30d8(param_1,*(undefined4 *)(iVar1 + 8));
        }
      }
      func_0x0c3d2ba2(iVar1);
    }
  }
  return;
}


