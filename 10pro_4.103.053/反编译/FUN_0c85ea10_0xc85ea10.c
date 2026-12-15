// FUN_0c85ea10 @ 0xc85ea10  (thumb)

undefined4 FUN_0c85ea10(int param_1,int param_2,int param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  char cStack_19;
  undefined4 uStack_18;
  
  if (param_1 == 1) {
    if (param_2 == 8) {
      if ((param_3 == 5) && (*param_4 == '\x01')) {
        cVar1 = param_4[8];
        FUN_0ca4ef40(6,0,0x2cc4ebf0,0x2cc4e0d8,0x2cdc7920,cVar1);
        FUN_0ca4ef40(6,0,0x2cc4eae4,0x2cc4e0d8,0x2cdc79dc,cVar1);
        FUN_0c85ee30(cVar1);
        if (cVar1 != '\0') {
          return 0;
        }
        FUN_0c54c618(0x2cc4e038,0);
        FUN_0c85ee60(0);
        FUN_0ca4ef40(6,0,0x2cc4eb0c,0x2cc4e0d8,0x2cdc79dc,0x2cc4e038,0);
        FUN_0c54c618(0x2cc4e080,0);
        FUN_0c85eebc(0);
        FUN_0ca4ef40(6,0,0x2cc4eb0c,0x2cc4e0d8,0x2cdc79dc,0x2cc4e080,0);
        return 0;
      }
    }
    else if (param_2 == 9) {
      if (param_3 == 1) {
        if (*param_4 == '\x01') {
          cVar1 = param_4[8];
          FUN_0ca4ef40(6,0,0x2cc4ebf0,0x2cc4e0d8,0x2cdc78f8,cVar1);
          FUN_0c54c618(0x2cc4e038,(int)cVar1);
          if ((cVar1 != '\0') && (iVar2 = FUN_0c8fb718(), iVar2 != 0)) {
            FUN_0ca4ef40(6,0,0x2cc4eae4,0x2cc4e0d8,0x2cdc79dc,1);
            FUN_0c85ee30(1);
            FUN_0c8fb754(0);
          }
          cStack_19 = cVar1;
          FUN_0c62ea54(5,&cStack_19);
          uStack_18 = 0;
          FUN_0c62ea54(2,&uStack_18);
          return 0;
        }
      }
      else if (param_3 == 2) {
        if (*param_4 == '\x01') {
          cVar1 = param_4[8];
          FUN_0ca4ef40(6,0,0x2cc4ebf0,0x2cc4e0d8,0x2cdc78b0,cVar1);
          iVar2 = FUN_0c62ea10();
          if (iVar2 != 0) {
            (**(code **)(iVar2 + 0x48))(cVar1);
            (**(code **)(iVar2 + 0x50))(cVar1);
          }
          cStack_19 = cVar1;
          FUN_0c62ea54(3,&cStack_19);
          uStack_18 = 2;
          FUN_0c62ea54(2,&uStack_18);
          return 0;
        }
      }
      else if ((param_3 == 3) && (*param_4 == '\x01')) {
        cVar1 = param_4[8];
        FUN_0ca4ef40(6,0,0x2cc4ebf0,0x2cc4e0d8,0x2cdc78d0,cVar1);
        FUN_0c54c618(0x2cc4e080,(int)cVar1);
        if ((cVar1 != '\0') && (iVar2 = FUN_0c8fb718(), iVar2 != 0)) {
          FUN_0ca4ef40(6,0,0x2cc4eae4,0x2cc4e0d8,0x2cdc79dc,1);
          FUN_0c85ee30(1);
          FUN_0c8fb754(0);
        }
        cStack_19 = cVar1;
        FUN_0c62ea54(8,&cStack_19);
        uStack_18 = 1;
        FUN_0c62ea54(2,&uStack_18);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


