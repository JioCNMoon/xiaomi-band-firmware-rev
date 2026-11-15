//  @ 0xc325a38  (thumb)

void FUN_0c325a38(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_20 [6];
  ushort uStack_1a;
  
  puVar5 = puRam200d5320;
  if (param_3 == 0) {
    if (puRam200d5328 != (undefined4 *)0x0) {
      func_0x0c426894(*puRam200d5328);
    }
    return;
  }
  for (; puVar2 = puRam200d5320, puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[-2]) {
    if (((*(char *)(puVar5 + 1) == '\x04') && (puVar5[3] != 0)) &&
       (iVar1 = func_0x0c32cde4(param_3), iVar1 != 0)) {
      puVar2 = puRam200d5320;
      if ((int)(puVar5[2] << 0x1f) < 0) goto LAB_0c325abc;
      break;
    }
  }
  do {
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = translateX(param_3,0);
      puVar5 = puRam200d5328;
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)func_0x0c30e73e(0x10);
        *puVar2 = 0xffffffff;
        *(undefined1 *)(puVar2 + 1) = 2;
        puVar2[3] = iVar1;
        puVar2[2] = 1;
        func_0x0c30e82e(0x200d5320,puVar2);
LAB_0c325a86:
        if (puRam200d5328 == puVar2) {
          func_0x0c426894(*puVar2);
          puVar5 = puRam200d5328;
        }
        else {
          uStack_1a = 0x200;
          puRam200d5328 = puVar2;
          func_0x0c4349f0(auStack_20,param_3,6);
          puVar3 = (undefined1 *)func_0x0c071170(0x56);
          func_0x0c4349c0(puVar3,0,0x56);
          func_0x0c4349f0(puVar3 + 2,auStack_20,8);
          if ((uStack_1a & 0x100) == 0) {
            uVar4 = 2;
          }
          else {
            uVar4 = 4;
          }
          *puVar3 = uVar4;
          func_0x0c316b88(uRam200d5140,&UNK_0c3b31c1,&UNK_0c3b31c1,puVar3,5);
          iVar1 = func_0x0c071170(0x58);
          func_0x0c4349f0(iVar1,auStack_20,8);
          *(undefined1 *)(iVar1 + 8) = 2;
          *(undefined2 *)(iVar1 + 0x56) = 0;
          func_0x0c316b88(uRam200d5140,&UNK_0c3b3a35,&UNK_0c38e351,iVar1,2);
          puVar5 = puRam200d5328;
        }
      }
LAB_0c325abc:
      puRam200d5328 = puVar5;
      func_0x0c070790(param_3);
      return;
    }
    if (((*(char *)(puVar2 + 1) == '\x02') && (puVar2[3] != 0)) &&
       (iVar1 = func_0x0c06674e(param_3,puVar2[3],6), iVar1 == 0)) goto LAB_0c325a86;
    puVar2 = (undefined4 *)puVar2[-2];
  } while( true );
}


