// FUN_0c5d0f78 @ 0xc5d0f78  (thumb)

undefined2 FUN_0c5d0f78(undefined4 param_1,uint param_2,int param_3)

{
  uint unaff_r4;
  int iVar1;
  bool bVar2;
  
  if ((*(char *)(param_3 + 0xb) == '\0') ||
     (bVar2 = unaff_r4 != param_2, param_2 = param_2 + 1 & 0xff, bVar2)) {
    if ((*(char *)(param_3 + 0xf) == '\0') ||
       (bVar2 = unaff_r4 != param_2, param_2 = param_2 + 1 & 0xff, bVar2)) {
      if ((*(char *)(param_3 + 0x13) == '\0') ||
         (bVar2 = unaff_r4 != param_2, param_2 = param_2 + 1 & 0xff, bVar2)) {
        if ((*(char *)(param_3 + 0x17) == '\0') ||
           (bVar2 = unaff_r4 != param_2, param_2 = param_2 + 1 & 0xff, bVar2)) {
          if ((*(char *)(param_3 + 0x1b) == '\0') ||
             (bVar2 = unaff_r4 != param_2, param_2 = param_2 + 1 & 0xff, bVar2)) {
            if ((*(char *)(param_3 + 0x1f) == '\0') ||
               (bVar2 = unaff_r4 != param_2, param_2 = param_2 + 1 & 0xff, bVar2)) {
              if ((*(char *)(param_3 + 0x23) == '\0') ||
                 (bVar2 = unaff_r4 != param_2, param_2 = param_2 + 1 & 0xff, bVar2)) {
                if ((*(char *)(param_3 + 0x27) == '\0') || (unaff_r4 != param_2)) {
                  FUN_0c130d20(4,0x2cbf4f3c,0x2cbb23e4,0x2cd4180c);
                  return 0;
                }
                iVar1 = 9;
              }
              else {
                iVar1 = 8;
              }
            }
            else {
              iVar1 = 7;
            }
          }
          else {
            iVar1 = 6;
          }
        }
        else {
          iVar1 = 5;
        }
      }
      else {
        iVar1 = 4;
      }
    }
    else {
      iVar1 = 3;
    }
  }
  else {
    iVar1 = 2;
  }
  return *(undefined2 *)(iVar1 * 4 + 0x201220fc);
}


