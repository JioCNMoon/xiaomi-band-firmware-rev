//  @ 0xc31e854  (thumb)

void FUN_0c31e854(undefined4 param_1,undefined4 param_2,char *param_3,ushort param_4)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (piRam200d4eac != (int *)0x0) {
    if (param_4 == 0x13) {
      iVar6 = func_0x0c312630(*piRam200d4eac + 0x10,0xc,2,param_3 + 2);
      if (iVar6 != 0) {
        *(ushort *)(iVar6 + 0xe) = (byte)param_3[4] & 3 | *(ushort *)(iVar6 + 0xe) & 0xfffc;
      }
    }
    else if (param_4 < 0x14) {
      if (param_4 == 3) {
        if ((param_3[9] == '\x01') && (iVar6 = func_0x0c322c28(0x6c,param_3,10,1), iVar6 != 1)) {
          puVar4 = (undefined4 *)func_0x0c071170(0xc);
          uVar5 = 0x81170409;
          *puVar4 = param_3;
          if (iVar6 == 3) {
            uVar5 = 0x8117040a;
          }
          puVar4[2] = uVar5;
          *(undefined1 *)(puVar4 + 1) = 2;
          func_0x0c30ef08(uRam200d4e84,&UNK_0c394fd9,&UNK_0c394fd9,puVar4,1);
        }
        else {
          func_0x0c070790(param_3);
        }
        param_3 = (char *)0x0;
      }
      else if ((param_4 == 6) && (*param_3 == '\0')) {
        sVar1 = func_0x0c434888(param_3 + 7);
        uVar2 = sVar1 + 1;
        if (0xf8 < uVar2) {
          param_3[0xfe] = '\0';
          uVar2 = 0xf8;
        }
        func_0x0c322c28(6,param_3,0xff,0);
        for (iVar6 = *(int *)*piRam200d4eac; iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
          iVar3 = func_0x0c06674e(iVar6 + 4,param_3 + 1,6);
          if (iVar3 == 0) {
            func_0x0c322f88(iVar6,param_3 + 7,uVar2);
            break;
          }
        }
      }
    }
    else if (param_4 == 0x65) {
      FUN_0c31b4e0(param_3,2);
    }
  }
  func_0x0c070790(param_3);
  return;
}


