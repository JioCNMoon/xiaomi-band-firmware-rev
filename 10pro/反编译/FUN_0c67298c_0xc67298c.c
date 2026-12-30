// FUN_0c67298c @ 0xc67298c  (thumb)

void FUN_0c67298c(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  undefined1 unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  if ((in_ZR != '\0') ||
     ((param_3 != 10 &&
      ((*(ushort *)(param_4 + 0x8a) == param_2 ||
       ((param_3 != 0xb &&
        ((*(ushort *)(param_4 + 0x8c) == param_2 ||
         ((param_3 != 0xc &&
          ((*(ushort *)(param_4 + 0x8e) == param_2 ||
           ((param_3 != 0xd &&
            ((*(ushort *)(param_4 + 0x90) == param_2 ||
             ((param_3 != 0xe &&
              ((*(ushort *)(param_4 + 0x92) == param_2 ||
               ((param_3 != 0xf && (*(ushort *)(param_4 + 0x94) == param_2)))))))))))))))))))))))) {
    *(undefined1 *)(unaff_r7 + 0xc) = unaff_r6;
  }
  (**(code **)(param_4 + 0x1c4))(100);
  FUN_0c6608d8();
  return;
}


