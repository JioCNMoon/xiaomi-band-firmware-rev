//  @ 0xc3206a4  (thumb)

void FUN_0c3206a4(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = *(int *)(param_3 + 0x10);
  puVar4 = *(uint **)(*piRam200d4eac + 0x20);
  do {
    if (puVar4 == (uint *)0x0) {
      if ((*(byte *)(iVar3 + 7) & 3) == 0) {
        uVar2 = 0x101;
LAB_0c3206c6:
        FUN_0c31b45c(param_3,0,0,uVar2);
      }
      else {
        func_0x0c30e788(*piRam200d4eac + 0x20,param_3);
        if ((int)((uint)*(byte *)(iVar3 + 7) << 0x1e) < 0) {
          uVar2 = func_0x0c071170(6);
          func_0x0c4349f0(uVar2,iVar3,6);
          func_0x0c316ca4(uVar2);
          iVar1 = func_0x0c071170(7);
          *(undefined1 *)(iVar1 + 6) = 0;
          func_0x0c4349f0(iVar1,iVar3,6);
          func_0x0c310e54(0,iVar1,0x5b970c12,*param_3);
          if (*(char *)(iVar3 + 8) == '\0') {
            FUN_0c31fe10(iVar3,1);
          }
          else {
            *(undefined4 *)(param_3 + 0x14) = 0x16820c1f;
            func_0x0c310e54(param_3,0,0x16820c1f,*param_3);
          }
        }
        else {
          uVar2 = func_0x0c071170(8);
          func_0x0c4349f0(uVar2,iVar3,8);
          func_0x0c316c5c(uVar2);
          iVar1 = func_0x0c071170(0x14);
          func_0x0c4349f0(iVar1,iVar3,8);
          *(undefined **)(iVar1 + 8) = &UNK_0c39f8a5;
          *(undefined1 **)(iVar1 + 0xc) = param_3;
          *(undefined1 *)(iVar1 + 0x10) = 1;
          func_0x0c335308(iVar1);
        }
      }
      return;
    }
    if ((*puVar4 & 0xff00) == 0x600) {
      uVar2 = 0x38;
      goto LAB_0c3206c6;
    }
    puVar4 = (uint *)puVar4[-2];
  } while( true );
}


