// FUN_0c695ee4 @ 0xc695ee4  (thumb)

void FUN_0c695ee4(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar6 = *(undefined4 **)(param_1 + 0xc);
  if ((puVar6 != (undefined4 *)0x0) && (*(char *)(puVar6 + 0xf) != '\0')) {
    puVar2 = (undefined2 *)func_0x0c595db0(param_2);
    if (puVar2 == (undefined2 *)0x0) {
      uStack_20 = 0x2cdced30;
      FUN_0ca4ef40(3,0,0x2cc64204,0x2cc63b64);
    }
    else if (*(char *)(puVar6 + 0xf) != '\0') {
      puVar6[0x1c] = puVar2;
      if (puVar6[3] != 0) {
        uStack_20 = 0x2cdced30;
        FUN_0ca4ef40(6,0,0x2cc64238,0x2cc63b64);
        if (*(char *)(puVar2 + 7) == '\0') {
          func_0x0c596248(puVar6[3],0x148,0xe4);
          FUN_0c695e0c(puVar6);
        }
        else {
          func_0x0c596248(puVar6[3],0x148,0x2c2);
          FUN_0c695e78(puVar6);
        }
        uStack_20 = 8;
        func_0x0c596ac8(puVar6[4],puVar6[3],0xe,0);
        uStack_20 = 8;
        func_0x0c596ac8(puVar6[5],puVar6[4],0xe,0);
        func_0x0c596680(*puVar6,*puVar2,0);
        func_0x0c5973b8(puVar6[1],0x2cc8e008,*puVar2);
        func_0x0c5973b8(puVar6[2],0x2cc8e008,*(undefined1 *)(puVar2 + 1));
        func_0x0c597290(puVar6[1],2,0,0xe0);
        func_0x0c595c20(puVar6[0x12],(int)puVar2 + 0xf);
        func_0x0c5973b8(puVar6[0x13],0x2cc64254,*(undefined1 *)((int)puVar2 + 3));
        func_0x0c595c20(puVar6[0x16],(int)puVar2 + 0x8f);
        func_0x0c5973b8(puVar6[0x17],0x2cc64254,*(undefined1 *)(puVar2 + 3));
        func_0x0c595c20(puVar6[0x1a],(int)puVar2 + 0x10f);
        func_0x0c5973b8(puVar6[0x1b],0x2cc64254,*(undefined1 *)(puVar2 + 5));
        FUN_0c89d674(puVar6[1]);
        FUN_0c89d674(puVar6[2]);
        FUN_0c89d674(puVar6[0x13]);
        FUN_0c89d674(puVar6[0x17]);
        FUN_0c89d674(puVar6[0x1b]);
        FUN_0c89d674(puVar6[0x12]);
        FUN_0c89d674(puVar6[0x16]);
        iVar3 = puVar6[0x1a];
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_30 = 0;
        iStack_2c = iVar3;
        func_0x0c596120(uRam20116bd0,&uStack_30,0);
        func_0x0c5974f0(iVar3);
        iStack_3c = 0;
        uVar4 = func_0x0c596100(iVar3,0,0x5a);
        iVar5 = *(int *)(iVar3 + 0x34);
        cVar1 = *(char *)(iVar5 + iStack_3c);
        uStack_30 = uVar4;
        while( true ) {
          if (cVar1 == '\0') {
            *(byte *)(iVar3 + 0x70) = *(byte *)(iVar3 + 0x70) | 1;
            iVar5 = FUN_0c89d134(iVar3);
            if (iVar5 != 0) {
              func_0x0c597698(uRam20116bd0,iVar5,0);
            }
            return;
          }
          func_0x0c596090(iVar5,&uStack_38,&uStack_34,&iStack_3c);
          func_0x0c596f18(uVar4,&uStack_30,uStack_38,uStack_34);
          if ((uStack_24._2_1_ != '\0') && (uStack_24._2_1_ != '\n')) break;
          iVar5 = *(int *)(iVar3 + 0x34);
          cVar1 = *(char *)(iVar5 + iStack_3c);
        }
        func_0x0c596c78(2,0x2ccc2c48,0x36c,0x2cdfae14,0x2ccc2cdc);
        *(byte *)(iVar3 + 0x70) = *(byte *)(iVar3 + 0x70) & 0xfe;
        return;
      }
      uStack_20 = 0x2cdced30;
      FUN_0ca4ef40(3,0,0x2cc6421c,0x2cc63b64);
    }
  }
  return;
}


